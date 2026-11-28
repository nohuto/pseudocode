/*
 * XREFs of sub_1803B4910 @ 0x1803B4910
 * Callers:
 *     sub_1803B4700 @ 0x1803B4700 (sub_1803B4700.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B4910(_QWORD *a1)
{
  HRESULT Instance; // ebx
  _QWORD *v2; // rsi
  __int64 v4; // rcx
  int v5; // eax
  void *v6; // rcx

  Instance = 0;
  v2 = a1 + 2;
  if ( a1[2]
    || (Instance = CoCreateInstance(&stru_18064F080, 0LL, 1u, &stru_180639DA8, (LPVOID *)a1 + 2), Instance >= 0) )
  {
    if ( *v2 )
    {
      v4 = a1[3];
      v5 = v4
         ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4)
         : (*(unsigned __int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v2 + 56LL))(*v2, a1 + 3);
      Instance = v5;
      if ( v5 >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)a1[3] + 56LL))(a1[3], 0LL, 786432LL);
    }
  }
  v6 = (void *)a1[4];
  if ( v6 )
  {
    CoTaskMemFree(v6);
    a1[4] = 0LL;
  }
  return (unsigned int)Instance;
}
