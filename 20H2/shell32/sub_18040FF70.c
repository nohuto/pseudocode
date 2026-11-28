/*
 * XREFs of sub_18040FF70 @ 0x18040FF70
 * Callers:
 *     sub_18040FD70 @ 0x18040FD70 (sub_18040FD70.c)
 * Callees:
 *     sub_18002A218 @ 0x18002A218 (sub_18002A218.c)
 *     sub_18002B840 @ 0x18002B840 (sub_18002B840.c)
 *     sub_18002B898 @ 0x18002B898 (sub_18002B898.c)
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 */

__int64 __fastcall sub_18040FF70(
        __int64 a1,
        const PROPERTYKEY *a2,
        PROPVARIANT *a3,
        const unsigned __int16 *a4,
        __int64 a5,
        DirectUI::DUIXmlParser *a6)
{
  HRESULT v10; // ebx
  HRESULT v11; // eax
  struct DirectUI::Element *v12; // r9
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v15; // rbx
  __int64 v16; // r9
  struct DirectUI::Element *v18; // [rsp+30h] [rbp-58h] BYREF
  IUnknown *v19; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v10 = PSGetPropertyDescription(a2, &stru_1805F6C38, &ppv);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)sub_18007C2F8((__int64)a2, (__int64)&qword_18064F590) )
    {
      v11 = sub_18040EB34(*(struct DirectUI::Element **)(a1 + 136), *(_DWORD *)(a1 + 168), *(_DWORD *)(a1 + 172), a6);
    }
    else
    {
      v12 = *(struct DirectUI::Element **)(a1 + 136);
      v18 = 0LL;
      v10 = DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v12, 0LL, &v18);
      if ( v10 < 0 )
      {
LABEL_11:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v10;
      }
      DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 136), v18);
      v13 = StrToID(a5);
      Descendent = DirectUI::Element::FindDescendent(v18, v13);
      v15 = sub_18002B898((__int64)Descendent);
      if ( !v15 )
      {
        v10 = -2147467259;
        goto LABEL_11;
      }
      if ( (int)sub_18002BF70(a3, (__int64)a2, &stru_1805FE420, (void **)&v19) >= 0 )
      {
        sub_18002B840(v15, v19);
        ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
      }
      v11 = sub_18002A218(v15, (IUnknown *)ppv, 0, v16, 0);
    }
    v10 = v11;
    goto LABEL_11;
  }
  return (unsigned int)v10;
}
