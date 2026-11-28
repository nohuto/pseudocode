/*
 * XREFs of sub_18055DD70 @ 0x18055DD70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 *     sub_1801DEC00 @ 0x1801DEC00 (sub_1801DEC00.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_18055DD70(RTL_SRWLOCK *a1, int (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *))
{
  unsigned int v4; // ebx
  PVOID Ptr; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  sub_1800CDE94(a1 + 5, &v7);
  v4 = 0;
  if ( a1[2].Ptr )
  {
    v4 = -2147418113;
  }
  else
  {
    if ( !sub_1801DEC00(a2) )
      sub_180524954();
    if ( a1[2].Ptr != a2 )
    {
      Ptr = a2;
      sub_180021C14((__int64 *)&Ptr);
      Ptr = a1[2].Ptr;
      a1[2].Ptr = a2;
      sub_18001D3AC((__int64 *)&Ptr);
    }
  }
  sub_180047E44(&v7);
  return v4;
}
