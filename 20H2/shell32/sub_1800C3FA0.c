/*
 * XREFs of sub_1800C3FA0 @ 0x1800C3FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006B820 @ 0x18006B820 (sub_18006B820.c)
 *     sub_1800C4094 @ 0x1800C4094 (sub_1800C4094.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021D4E0 @ 0x18021D4E0 (sub_18021D4E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C3FA0(__int64 a1, _DWORD *a2)
{
  int v4; // edi
  int v5; // esi
  const ITEMIDLIST *v6; // rax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-40h] BYREF
  GUID value; // [rsp+40h] [rbp-38h] BYREF

  v4 = -2147467259;
  v5 = 4;
  v8 = 4;
  propBag = 0LL;
  sub_18001DEC0((__int64 *)&propBag);
  v6 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 144LL))(*(_QWORD *)(a1 + 64));
  if ( SHGetViewStatePropertyBag(v6, L"Shell", 5u, &stru_1805F4118, (void **)&propBag) >= 0
    && PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) >= 0 )
  {
    v4 = sub_18021D4E0(&value, &v8);
    v5 = v8;
    if ( v4 >= 0 )
      goto LABEL_8;
  }
  if ( (unsigned int)sub_1800C4094() )
  {
    v5 = 4;
    v4 = 0;
  }
  if ( v4 >= 0 )
LABEL_8:
    *a2 = sub_18006B820(v5);
  sub_18001DEC0((__int64 *)&propBag);
  return (unsigned int)v4;
}
