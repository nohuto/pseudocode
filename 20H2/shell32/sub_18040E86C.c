/*
 * XREFs of sub_18040E86C @ 0x18040E86C
 * Callers:
 *     sub_180100350 @ 0x180100350 (sub_180100350.c)
 *     sub_18040B300 @ 0x18040B300 (sub_18040B300.c)
 * Callees:
 *     sub_18002A218 @ 0x18002A218 (sub_18002A218.c)
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_18002B840 @ 0x18002B840 (sub_18002B840.c)
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040E86C(
        struct DirectUI::Element *a1,
        const PROPERTYKEY *a2,
        PROPVARIANT *a3,
        unsigned __int8 a4,
        DirectUI::DUIXmlParser *a5,
        char a6)
{
  int v8; // r12d
  int v10; // ebx
  unsigned __int16 *v11; // rsi
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rdi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v15; // r14
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // r9
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *v24; // [rsp+48h] [rbp-18h] BYREF

  v8 = a4;
  v10 = PSGetPropertyDescription(a2, &stru_1805F6C38, &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( v10 >= 0 )
    {
      v10 = sub_18002BF70(a3, (__int64)a2, &stru_1805FE420, (void **)&v24);
      if ( v10 >= 0 )
      {
        v21 = 0LL;
        v10 = DirectUI::DUIXmlParser::CreateElement(a5, L"PreviewMetadataRow", 0LL, a1, 0LL, &v21);
        if ( v10 >= 0 )
        {
          DirectUI::Element::Add(a1, v21);
          v11 = (unsigned __int16 *)sub_18002B5B4((__int64)hInstance, 16925LL, pv);
          if ( v11 )
          {
            v12 = StrToID(L"PreviewMetadataLabel");
            Descendent = DirectUI::Element::FindDescendent(v21, v12);
            if ( Descendent )
            {
              String = DirectUI::Value::CreateString(v11, 0LL);
              v15 = String;
              if ( String )
              {
                DirectUI::Element::SetValue(
                  Descendent,
                  (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                  1,
                  String);
                DirectUI::Value::Release(v15);
              }
              DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccessible(Descendent, 1);
              DirectUI::Element::SetAccName(Descendent, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccRole(Descendent, 41);
              DirectUI::Element::SetAccState(Descendent, 64);
            }
            v16 = StrToID(L"PreviewMetadataControl");
            v17 = DirectUI::Element::FindDescendent(v21, v16);
            v18 = (__int64)v17;
            if ( v17 )
            {
              sub_18002B840((__int64)v17, v24);
              LOBYTE(v19) = a6;
              v10 = sub_18002A218(v18, (IUnknown *)ppv, v8 ^ 1u, v19, a6);
              if ( v10 < 0 )
              {
                DirectUI::Element::Remove(a1, v21);
                DirectUI::Element::Destroy(v21, 1);
              }
            }
            LocalFree(v11);
          }
          else
          {
            v10 = -2147024882;
          }
        }
        ((void (__fastcall *)(IUnknown *))v24->lpVtbl->Release)(v24);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
