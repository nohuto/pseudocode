/*
 * XREFs of sub_1803A5D70 @ 0x1803A5D70
 * Callers:
 *     sub_1803A70DC @ 0x1803A70DC (sub_1803A70DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A73E0 @ 0x1803A73E0 (sub_1803A73E0.c)
 */

__int64 __fastcall sub_1803A5D70(__int64 a1, unsigned int a2, HSTRING *a3)
{
  __int64 v3; // rbp
  HRESULT v6; // ebx
  RTL_SRWLOCK *v7; // rcx
  int v9; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v10; // [rsp+28h] [rbp-40h] BYREF

  v3 = a2;
  *a3 = 0LL;
  sub_1803A73E0(&v10, a1 + 104, &v9);
  v6 = v9;
  if ( v9 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      WindowsDeleteString(*a3);
      *a3 = 0LL;
      v6 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 88) + 8 * v3), a3);
    }
  }
  if ( v10 )
  {
    v7 = v10 + 1;
    if ( LODWORD(v10->Ptr) == 1 )
      --LODWORD(v7->Ptr);
    else
      ReleaseSRWLockShared(v7);
  }
  if ( v6 >= 0 )
    return 0;
  return (unsigned int)v6;
}
