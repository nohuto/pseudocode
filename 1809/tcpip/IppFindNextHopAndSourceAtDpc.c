/*
 * XREFs of IppFindNextHopAndSourceAtDpc @ 0x1C0061018
 * Callers:
 *     IppFindNextHopAndSource @ 0x1C0041F8C (IppFindNextHopAndSource.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 * Callees:
 *     IppFindSourceAtDpcHelper @ 0x1C0061158 (IppFindSourceAtDpcHelper.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C00B27DC (IppFreeRoute.c)
 */

__int64 __fastcall IppFindNextHopAndSourceAtDpc(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        __int64 *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  char v9; // r13
  int v11; // edi
  int NextHopAtDpcHelper; // esi
  int v13; // r8d
  _DWORD *v14; // rdi
  __int64 SourceAtDpcHelper; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  int v19; // [rsp+28h] [rbp-48h]
  int v20; // [rsp+30h] [rbp-40h]
  char v21[4]; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  _DWORD *v24; // [rsp+60h] [rbp-10h] BYREF
  __int64 v25; // [rsp+68h] [rbp-8h] BYREF
  int v26; // [rsp+B0h] [rbp+40h]
  int v28; // [rsp+C0h] [rbp+50h]

  v28 = a3;
  v26 = a1;
  v24 = 0LL;
  v9 = 0;
  v22 = 0;
  v23 = 0LL;
  v11 = a2;
  while ( 1 )
  {
    LOBYTE(v19) = v9 == 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           a1,
                           v11,
                           a3,
                           a4,
                           a5,
                           v19,
                           v20,
                           (__int64)&v24,
                           (__int64)&v23,
                           (__int64)&v22);
    if ( NextHopAtDpcHelper < 0 )
    {
      v14 = v24;
      goto LABEL_25;
    }
    v13 = v11;
    v14 = v24;
    v21[0] = 0;
    SourceAtDpcHelper = IppFindSourceAtDpcHelper(v28, (_DWORD)v24, v13, a5, (__int64)&v22, (__int64)v21);
    v9 = v21[0];
    v16 = SourceAtDpcHelper;
    if ( !v21[0] )
      break;
    if ( *v14 == 1634496585 )
    {
      IppDereferenceLocalAddress(v14);
    }
    else if ( *v14 == 1701736521 )
    {
      IppDereferenceNeighbor(v14);
    }
    if ( v23 )
    {
      IppDereferenceRoute();
      v23 = 0LL;
    }
    v22 = 0;
    a3 = v28;
    v11 = a2;
    a1 = v26;
  }
  if ( !SourceAtDpcHelper )
  {
    NextHopAtDpcHelper = -1073741251;
LABEL_25:
    v17 = v23;
    goto LABEL_11;
  }
  v17 = v23;
  if ( a8 )
  {
    *a8 = v23;
  }
  else if ( v23 )
  {
    v25 = v23;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v25);
    v14 = v24;
    v17 = 0LL;
  }
  *a7 = v16;
  NextHopAtDpcHelper = 0;
  *a6 = v14;
LABEL_11:
  if ( a9 )
    *a9 = v22;
  if ( NextHopAtDpcHelper < 0 )
  {
    *a7 = 0LL;
    *a6 = 0LL;
    if ( a8 )
      *a8 = 0LL;
    if ( v17 )
      IppDereferenceRoute();
    if ( v14 )
    {
      if ( *v14 == 1634496585 )
      {
        IppDereferenceLocalAddress(v14);
      }
      else if ( *v14 == 1701736521 )
      {
        IppDereferenceNeighbor(v14);
      }
    }
  }
  return (unsigned int)NextHopAtDpcHelper;
}
