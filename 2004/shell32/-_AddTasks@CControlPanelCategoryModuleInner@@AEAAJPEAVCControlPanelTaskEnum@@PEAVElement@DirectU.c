/*
 * XREFs of ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1800F447C
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800F3EE0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x1800FC7EC (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     McTemplateU0j_EtwEventWriteTransfer @ 0x1803CF060 (McTemplateU0j_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddTasks(
        CControlPanelCategoryModuleInner *this,
        HDSA *a2,
        struct DirectUI::Element *a3)
{
  int v3; // ebx
  int v7; // edi
  int v8; // eax
  int v9; // r15d
  bool v10; // bl
  const unsigned __int16 **ItemPtr; // rax
  const unsigned __int16 **v12; // rsi
  const unsigned __int16 *v13; // rdx
  const wchar_t *v14; // rax
  DirectUI::DUIXmlParser *v15; // rcx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v18; // r14
  __int64 v19; // rcx
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  struct DirectUI::Element *v23; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  if ( *a2 )
    v7 = *(_DWORD *)*a2;
  else
    v7 = 0;
  if ( !*((_BYTE *)this + 297) && v7 > 5 )
    v7 = 5;
  v8 = 0;
  if ( v7 > 0 )
  {
    do
    {
      if ( v3 < 0 )
        return (unsigned int)v3;
      v9 = v8 + 1;
      v10 = v8 + 1 < v7 && !*((_BYTE *)this + 352) && !*((_BYTE *)this + 297);
      ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(*a2, v8);
      v12 = ItemPtr;
      if ( ItemPtr )
      {
        if ( *((_BYTE *)ItemPtr + 65) )
        {
          v14 = L"ElevationTask";
          v13 = L"ElevationTaskWithSeparator";
        }
        else
        {
          v13 = L"TaskWithSeparator";
          v14 = L"Task";
        }
        v15 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
        if ( !v10 )
          v13 = v14;
        v23 = 0LL;
        v3 = DirectUI::DUIXmlParser::CreateElement(v15, v13, 0LL, a3, 0LL, &v23);
        if ( v3 < 0 )
          goto LABEL_24;
        v16 = StrToID(L"tasklink");
        Descendent = DirectUI::Element::FindDescendent(v23, v16);
        v18 = Descendent;
        if ( !Descendent )
        {
          v3 = -2147467259;
LABEL_38:
          if ( v23 )
            DirectUI::Element::Destroy(v23, 1);
          goto LABEL_24;
        }
        *((_DWORD *)Descendent + 54) = 3;
        if ( *((_BYTE *)this + 352) )
          DirectUI::Element::SetClass(Descendent, L"homepagetasklink");
        v3 = DirectUI::Element::SetContentString(v18, v12[4]);
        if ( v3 < 0 )
          goto LABEL_38;
        if ( *((_BYTE *)v12 + 65) )
        {
          v21 = StrToID(L"ElevationIcon");
          v22 = DirectUI::Element::FindDescendent(v23, v21);
          if ( v22 )
          {
            *((_DWORD *)v22 + 54) = 3;
            CControlPanelTasks::_CopyTask(
              (const struct CONTROLPANELTASK *)v12,
              0LL,
              (struct DirectUI::Element *)((char *)v22 + 240));
          }
          else
          {
            v3 = -2147467259;
          }
        }
        if ( v3 < 0 )
          goto LABEL_38;
        CControlPanelTasks::_CopyTask(
          (const struct CONTROLPANELTASK *)v12,
          0LL,
          (struct DirectUI::Element *)((char *)v18 + 240));
        v3 = DirectUI::Element::Add(a3, v23);
        if ( v3 < 0 )
          goto LABEL_38;
        v23 = 0LL;
        if ( *((_BYTE *)this + 297) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0j_EtwEventWriteTransfer(v19, &Shell32_ControlPanel_SearchResults_Task, v12);
          goto LABEL_38;
        }
      }
      else
      {
        v3 = -2147418113;
      }
LABEL_24:
      v8 = v9;
    }
    while ( v9 < v7 );
  }
  return (unsigned int)v3;
}
