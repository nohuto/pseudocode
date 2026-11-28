/*
 * XREFs of ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x180386180
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180068310 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x18038654C (-SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::Inform(CInfoBarHostModuleInner *this, struct IInfoBarMessage *a2)
{
  DirectUI::DUIXmlParser *v4; // rcx
  int ElementFromResource; // ebx
  int v6; // edi
  _DWORD *Children; // rax
  int v8; // r10d
  _QWORD *v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // r8d
  _QWORD *v12; // rcx
  char *v13; // rax
  int v14; // ecx
  struct DirectUI::Element *v15; // rsi
  struct DirectUI::Element *v16; // rdi
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v20; // [rsp+28h] [rbp-80h]
  DirectUI::Value *v21; // [rsp+50h] [rbp-58h] BYREF
  int v22; // [rsp+58h] [rbp-50h] BYREF
  CInfoBar *v23[2]; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp-38h] BYREF

  ElementFromResource = (*(__int64 (__fastcall **)(struct IInfoBarMessage *, _QWORD *, int *))(*(_QWORD *)a2 + 24LL))(
                          a2,
                          v24,
                          &v22);
  if ( ElementFromResource >= 0 )
  {
    v6 = 1;
    if ( v22 )
      goto LABEL_15;
    Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 216, &v21);
    if ( !Children )
      goto LABEL_15;
    v8 = *Children;
    v9 = Children + 2;
    v10 = 0LL;
    v11 = *Children & 0xFFFFFFF;
    do
    {
      if ( (unsigned int)v10 >= v11 )
        break;
      if ( (v8 & 0x10000000) != 0 )
        v12 = (_QWORD *)*v9;
      else
        v12 = v9;
      *(_OWORD *)v23 = *(_OWORD *)(v12[v10] + 192LL);
      v13 = (char *)v23[0] - v24[0];
      if ( v23[0] == (CInfoBar *)v24[0] )
        v13 = (char *)v23[1] - v24[1];
      v14 = 0;
      if ( v13 )
        v14 = v6;
      v10 = (unsigned int)(v10 + 1);
      v6 = v14;
    }
    while ( v14 );
    DirectUI::Value::Release(v21);
    if ( v6 )
    {
LABEL_15:
      v15 = (CInfoBarHostModuleInner *)((char *)this - 216);
      ElementFromResource = DUI_CreateElementFromResource(v4, 50LL, L"InfoBar", 0LL, v15, v20, v23);
      if ( ElementFromResource >= 0 )
      {
        v16 = v23[0];
        ElementFromResource = CInfoBar::SetInfoBarMessage(v23[0], a2);
        if ( ElementFromResource >= 0 )
        {
          DirectUI::Element::Add(v15, v16);
          v17 = StrToID(L"InfoBarRoot");
          Descendent = DirectUI::Element::FindDescendent(v16, v17);
          DirectUI::Element::RemoveLocalValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        }
      }
    }
  }
  return (unsigned int)ElementFromResource;
}
