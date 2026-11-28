/*
 * XREFs of ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DEE30
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800DCB00 (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800DF4C8 (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800B7F10 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x1800DF264 (-_GetButtonStyles@CCommandModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CCommandModuleInner::_GetCommandElementParser(
        CCommandModuleInner *this,
        unsigned int a2,
        struct DirectUI::DUIXmlParser **a3)
{
  int ParserWithCallbackFromResource; // ebx
  unsigned int *v7; // rax
  unsigned int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rax
  struct DirectUI::DUIXmlParser **v12; // rdi
  enum DEVICE_SCALE_FACTOR v13; // r8d
  HINSTANCE v14; // rcx
  HDPA v16; // rax
  DirectUI::DUIXmlParser *v17; // rcx

  ParserWithCallbackFromResource = 0;
  *a3 = 0LL;
  if ( !*((_QWORD *)this + 31) )
  {
    v16 = g_pfn_DPA_Create(1);
    *((_QWORD *)this + 31) = v16;
    if ( !v16 )
      return (unsigned int)-2147024882;
  }
  v7 = (unsigned int *)*((_QWORD *)this + 31);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 )
  {
    v10 = *((_QWORD *)v7 + 1);
    while ( 1 )
    {
      v11 = *(_QWORD *)(v10 + 8LL * v9);
      if ( *(_DWORD *)v11 == a2 )
        break;
      if ( ++v9 >= v8 )
        goto LABEL_8;
    }
    *a3 = *(struct DirectUI::DUIXmlParser **)(v11 + 8);
  }
LABEL_8:
  if ( !*a3 )
  {
    v12 = (struct DirectUI::DUIXmlParser **)DirectUI::HAllocAndZero((DirectUI *)0x18);
    if ( !v12 )
      return (unsigned int)-2147024882;
    if ( *((_QWORD *)this + 39)
      || (ParserWithCallbackFromResource = CCommandModuleInner::_GetButtonStyles(this),
          ParserWithCallbackFromResource >= 0) )
    {
      v14 = g_hinst;
      v12[1] = 0LL;
      *(_DWORD *)v12 = a2;
      v12[2] = this;
      ParserWithCallbackFromResource = DUI_CreateParserWithCallbackFromResource(
                                         v14,
                                         a2,
                                         v13,
                                         0LL,
                                         v12 + 1,
                                         (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CCommandModuleInner::s_GetSheetCallback,
                                         v12);
      if ( ParserWithCallbackFromResource >= 0 )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 31), 0x7FFFFFFF, v12) == -1 )
        {
          ParserWithCallbackFromResource = -2147024882;
        }
        else
        {
          ParserWithCallbackFromResource = 0;
          *a3 = v12[1];
          v12 = 0LL;
        }
      }
    }
    if ( v12 )
    {
      v17 = v12[1];
      if ( v17 )
        DirectUI::DUIXmlParser::Destroy(v17);
      CZeroInitNew::operator delete(v12);
    }
  }
  return (unsigned int)ParserWithCallbackFromResource;
}
