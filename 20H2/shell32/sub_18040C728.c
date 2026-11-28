/*
 * XREFs of sub_18040C728 @ 0x18040C728
 * Callers:
 *     sub_18040C5B0 @ 0x18040C5B0 (sub_18040C5B0.c)
 * Callees:
 *     sub_18002A218 @ 0x18002A218 (sub_18002A218.c)
 *     sub_18002B840 @ 0x18002B840 (sub_18002B840.c)
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 */

__int64 __fastcall sub_18040C728(
        __int64 a1,
        const PROPERTYKEY *a2,
        PROPVARIANT *a3,
        const unsigned __int16 *a4,
        __int64 a5,
        int a6,
        DirectUI::DUIXmlParser *a7)
{
  HRESULT v11; // ebx
  __int64 v12; // rax
  HRESULT v13; // eax
  struct DirectUI::Element *v14; // r9
  unsigned __int16 v15; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v17; // r9
  struct DirectUI::Element *v19; // [rsp+30h] [rbp-58h] BYREF
  IUnknown *v20; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v11 = PSGetPropertyDescription(a2, &stru_1805F6C38, &ppv);
  if ( v11 >= 0 )
  {
    if ( a2->pid != 12 )
      goto LABEL_7;
    v12 = *(_QWORD *)&a2->fmtid.Data1 - 0x11D2953D28636AA6LL;
    if ( *(_QWORD *)&a2->fmtid.Data1 == 0x11D2953D28636AA6LL )
      v12 = *(_QWORD *)a2->fmtid.Data4 + 0x2FE726B03FFF294BLL;
    if ( v12 )
    {
LABEL_7:
      v14 = *(struct DirectUI::Element **)(a1 + 144);
      v19 = 0LL;
      v11 = DirectUI::DUIXmlParser::CreateElement(a7, a4, 0LL, v14, 0LL, &v19);
      if ( v11 < 0 )
      {
LABEL_16:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v11;
      }
      DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 144), v19);
      v15 = StrToID(a5);
      Descendent = DirectUI::Element::FindDescendent(v19, v15);
      if ( !Descendent )
      {
        v11 = -2147467259;
        goto LABEL_16;
      }
      if ( !a6 )
        *(_DWORD *)(a1 + 120) = 1;
      if ( (int)sub_18002BF70(a3, (__int64)a2, &stru_1805FE420, (void **)&v20) >= 0 )
      {
        sub_18002B840((__int64)Descendent, v20);
        ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
      }
      v13 = sub_18002A218((__int64)Descendent, (IUnknown *)ppv, a6 == 0, v17, *(_DWORD *)(a1 + 180) > 1u);
    }
    else
    {
      v13 = sub_18040EB34(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 176), *(unsigned int *)(a1 + 180), a7);
    }
    v11 = v13;
    goto LABEL_16;
  }
  return (unsigned int)v11;
}
