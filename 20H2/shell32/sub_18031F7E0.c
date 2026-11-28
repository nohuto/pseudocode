/*
 * XREFs of sub_18031F7E0 @ 0x18031F7E0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047A474 @ 0x18047A474 (sub_18047A474.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 */

__int64 __fastcall sub_18031F7E0(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  __int64 v3; // rbx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 120);
  if ( SHRestricted(REST_BITBUCKNOPROP) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v6 = sub_18047A474(v3, &v8);
    if ( v6 >= 0 && !a2(v8, a3) )
    {
      sub_18055AA1C(v8);
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
