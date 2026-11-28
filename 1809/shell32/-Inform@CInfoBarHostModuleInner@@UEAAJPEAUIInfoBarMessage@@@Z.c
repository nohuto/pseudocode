/*
 * XREFs of ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x1803F3190
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x1803F3648 (-SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::Inform(CInfoBarHostModuleInner *this, struct IInfoBarMessage *a2)
{
  int Element; // ebx
  __int64 v5; // r9
  int v6; // edi
  _DWORD *Children; // rax
  int v8; // r10d
  _QWORD *v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // r8d
  _QWORD *v12; // rcx
  char *v13; // rax
  int v14; // ecx
  struct DirectUI::Element *v15; // rdi
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::DUIXmlParser *v19; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Value *v20; // [rsp+38h] [rbp-38h] BYREF
  int v21; // [rsp+40h] [rbp-30h] BYREF
  CInfoBar *v22[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-18h] BYREF

  Element = (*(__int64 (__fastcall **)(struct IInfoBarMessage *, _QWORD *, int *))(*(_QWORD *)a2 + 24LL))(a2, v23, &v21);
  if ( Element >= 0 )
  {
    v6 = 1;
    if ( v21 )
      goto LABEL_15;
    Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 224, &v20);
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
      *(_OWORD *)v22 = *(_OWORD *)(v12[v10] + 200LL);
      v13 = (char *)v22[0] - v23[0];
      if ( v22[0] == (CInfoBar *)v23[0] )
        v13 = (char *)v22[1] - v23[1];
      v14 = 0;
      if ( v13 )
        v14 = v6;
      v10 = (unsigned int)(v10 + 1);
      v6 = v14;
    }
    while ( v14 );
    DirectUI::Value::Release(v20);
    if ( v6 )
    {
LABEL_15:
      v22[0] = 0LL;
      Element = DUI_CreateParserFromResource(g_hinst, 0x32u, (enum DEVICE_SCALE_FACTOR)1, v5, 0LL, &v19);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(
                    v19,
                    L"InfoBar",
                    0LL,
                    (CInfoBarHostModuleInner *)((char *)this - 224),
                    0LL,
                    v22);
        DirectUI::DUIXmlParser::Destroy(v19);
      }
      if ( Element >= 0 )
      {
        v15 = v22[0];
        Element = CInfoBar::SetInfoBarMessage(v22[0], a2);
        if ( Element >= 0 )
        {
          DirectUI::Element::Add((CInfoBarHostModuleInner *)((char *)this - 224), v15);
          v16 = StrToID(L"InfoBarRoot");
          Descendent = DirectUI::Element::FindDescendent(v15, v16);
          DirectUI::Element::RemoveLocalValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        }
      }
    }
  }
  return (unsigned int)Element;
}
