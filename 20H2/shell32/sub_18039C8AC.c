/*
 * XREFs of sub_18039C8AC @ 0x18039C8AC
 * Callers:
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_180353224 @ 0x180353224 (sub_180353224.c)
 */

__int64 __fastcall sub_18039C8AC(const WCHAR *a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  if ( a1 && !StrCmpNW_0(a1, L"\\\\?\\Volume", 10) )
  {
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    sub_1800B465C(v6 + 7);
    sub_180353224((__int64)a1, &v10);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    v2 = v10;
  }
  result = 2147500037LL;
  if ( v2 )
  {
    *a2 = v2;
    return 0LL;
  }
  return result;
}
