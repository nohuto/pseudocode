/*
 * XREFs of sub_180010BB0 @ 0x180010BB0
 * Callers:
 *     sub_18000FF00 @ 0x18000FF00 (sub_18000FF00.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180010BB0(__int64 a1, LPITEMIDLIST *a2, bool *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  HRESULT v8; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[32]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  punk = 0LL;
  sub_18001DEC0(&punk);
  v8 = sub_180050DF0(a1, v6, v7, &punk);
  if ( v8 >= 0 )
  {
    v8 = SHGetIDListFromObject(punk, a2);
    if ( v8 >= 0 )
    {
      if ( a3 )
        *a3 = ((unsigned int (__fastcall *)(IUnknown *, __int64, _BYTE *))punk->lpVtbl[2].QueryInterface)(
                punk,
                0x40000000LL,
                v11) == 0;
    }
  }
  sub_18001DEC0(&punk);
  return (unsigned int)v8;
}
