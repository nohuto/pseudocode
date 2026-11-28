/*
 * XREFs of IppSetOffloadEncapsulationAtPassive @ 0x1C017A3BC
 * Callers:
 *     IppSetOffloadEncapsulationWorker @ 0x1C017A4A0 (IppSetOffloadEncapsulationWorker.c)
 * Callees:
 *     IppSetOffloadEncapsulation @ 0x1C00AC444 (IppSetOffloadEncapsulation.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00C5768 (IppUpdateOffloadCapabilities.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

_DWORD *__fastcall IppSetOffloadEncapsulationAtPassive(__int64 a1)
{
  _DWORD *result; // rax
  _OWORD *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rax
  _OWORD v16[13]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v17; // [rsp+F0h] [rbp-28h]

  result = (_DWORD *)IppSetOffloadEncapsulation(a1, 1);
  if ( (int)result >= 0 )
  {
    v3 = (_OWORD *)(*(_QWORD *)(a1 + 40) + 88LL);
    v4 = *(_OWORD *)(*(_QWORD *)(a1 + 40) + 104LL);
    v16[0] = *v3;
    v5 = v3[2];
    v16[1] = v4;
    v6 = v3[3];
    v16[2] = v5;
    v7 = v3[4];
    v16[3] = v6;
    v8 = v3[5];
    v16[4] = v7;
    v9 = v3[6];
    v16[5] = v8;
    v16[6] = v9;
    v10 = v3[7];
    v3 += 8;
    v16[7] = v10;
    v11 = v3[1];
    v16[8] = *v3;
    v12 = v3[2];
    v16[9] = v11;
    v13 = v3[3];
    v16[10] = v12;
    v14 = v3[4];
    v15 = *((_QWORD *)v3 + 10);
    v16[11] = v13;
    v16[12] = v14;
    v17 = v15;
    return IppUpdateOffloadCapabilities(a1, (__int64)v16);
  }
  return result;
}
