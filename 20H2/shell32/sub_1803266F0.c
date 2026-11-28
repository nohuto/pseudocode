/*
 * XREFs of sub_1803266F0 @ 0x1803266F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180327E7C @ 0x180327E7C (sub_180327E7C.c)
 *     sub_180327FF4 @ 0x180327FF4 (sub_180327FF4.c)
 *     sub_180328510 @ 0x180328510 (sub_180328510.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803266F0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, LPWSTR *ppwsz)
{
  HRESULT v9; // ebx
  __int64 v10; // rbp
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF

  *ppwsz = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( *(_BYTE *)(a1 + 88) )
    {
      v9 = SHStrDupW(*(LPCWSTR *)(a1 + 32), ppwsz);
    }
    else
    {
      v14 = 0LL;
      sub_18001D3AC(&v14);
      sub_180043494(a4, (__int64)L"OperationProgressSink", (__int64)&unk_18060DD80, &v14);
      if ( (a3 & 8) == 0 || *(_BYTE *)(a1 + 90) )
      {
        v10 = a1 - 8;
        v11 = sub_180327E7C(a1 - 8, a2, a3, v14);
      }
      else
      {
        v10 = a1 - 8;
        v11 = sub_180327FF4(a1 - 8, a3, a4, v14);
      }
      v9 = v11;
      if ( v11 >= 0 )
      {
        LOBYTE(v12) = a3 & 1;
        v9 = sub_180328510(v10, v12);
        *(_BYTE *)(a1 + 89) = v9 >= 0;
      }
      sub_18001D3AC(&v14);
    }
    if ( *(_BYTE *)(a1 + 89) )
      return (unsigned int)SHStrDupW((LPCWSTR)(a1 + 92), ppwsz);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v9;
}
