/*
 * XREFs of sub_1802A3D80 @ 0x1802A3D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 */

__int64 __fastcall sub_1802A3D80(RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 Ptr; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  sub_1800CDE94(a1 + 16, &v6);
  if ( a1[10].Ptr != (PVOID)a2 )
  {
    Ptr = a2;
    sub_180021C14(&Ptr);
    Ptr = (__int64)a1[10].Ptr;
    a1[10].Ptr = (PVOID)a2;
    sub_18001D3AC(&Ptr);
  }
  sub_180047E44(&v6);
  return 0LL;
}
