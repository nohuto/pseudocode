/*
 * XREFs of sub_1800D9010 @ 0x1800D9010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18008A7A4 @ 0x18008A7A4 (sub_18008A7A4.c)
 *     sub_18008A97C @ 0x18008A97C (sub_18008A97C.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800D9150 @ 0x1800D9150 (sub_1800D9150.c)
 *     sub_1800D9184 @ 0x1800D9184 (sub_1800D9184.c)
 *     sub_1800D91B0 @ 0x1800D91B0 (sub_1800D91B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D9010(__int64 a1, _DWORD *a2)
{
  int FreeThreadedMarshaler; // edi
  LPVOID v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  LPVOID v11; // [rsp+30h] [rbp-28h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *a2 = 0;
  FreeThreadedMarshaler = -2147024882;
  v5 = sub_180040F50(0x68uLL);
  v11 = v5;
  if ( v5 )
    v6 = sub_1800D91B0(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v6, (LPUNKNOWN *)(v6 + 64));
    if ( FreeThreadedMarshaler >= 0 )
    {
      *(_QWORD *)(v6 + 80) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      FreeThreadedMarshaler = sub_18008A97C(v6, (__int64)&CLSID_IBrowserProgressAggregator, &v11);
      if ( FreeThreadedMarshaler >= 0 )
      {
        v7 = (int)v11;
        *(_DWORD *)(v6 + 76) = (_DWORD)v11;
        v9 = v6;
        v10 = v7;
        if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 160), 0, &v9) == -1 )
        {
          FreeThreadedMarshaler = -2147024882;
          sub_18008A7A4((unsigned int)v11);
        }
        else
        {
          FreeThreadedMarshaler = 0;
          *a2 = (_DWORD)v11;
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 16));
          sub_1800D9184(a1);
        }
      }
    }
    sub_1800D9150(v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)FreeThreadedMarshaler;
}
