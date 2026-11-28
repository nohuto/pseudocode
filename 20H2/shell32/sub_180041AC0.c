/*
 * XREFs of sub_180041AC0 @ 0x180041AC0
 * Callers:
 *     sub_180043130 @ 0x180043130 (sub_180043130.c)
 * Callees:
 *     sub_1800411CC @ 0x1800411CC (sub_1800411CC.c)
 *     sub_1800415D0 @ 0x1800415D0 (sub_1800415D0.c)
 *     sub_180041DAC @ 0x180041DAC (sub_180041DAC.c)
 *     sub_180042E78 @ 0x180042E78 (sub_180042E78.c)
 *     sub_180043038 @ 0x180043038 (sub_180043038.c)
 *     sub_1800430D8 @ 0x1800430D8 (sub_1800430D8.c)
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180041AC0(__int64 a1)
{
  int v2; // eax
  _DWORD *v3; // rbx
  int v4; // esi
  int v5; // r15d
  __int64 v6; // r12
  int *v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // esi
  unsigned int v13; // edi
  _QWORD *v14; // rax
  _DWORD *v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _QWORD v18[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 pvData; // [rsp+70h] [rbp-98h] BYREF
  DWORD pcbData[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v21[72]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-38h]
  int v23; // [rsp+D8h] [rbp-30h]
  _DWORD v24[136]; // [rsp+E8h] [rbp-20h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  sub_1800411CC((_DWORD *)a1);
  LODWORD(pvData) = 0;
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0LL,
    &pvData,
    pcbData);
  v2 = pvData;
  if ( (unsigned int)pvData <= 0xF )
    v2 = 15;
  LODWORD(pvData) = v2;
  *(_QWORD *)pcbData = 0LL;
  if ( (int)sub_1800415D0(a1, (__int64 *)pcbData) >= 0 )
  {
    v3 = (_DWORD *)sub_180069C30(16LL);
    v15 = v3;
    if ( v3 )
    {
      v4 = 0;
      v5 = 0;
      v6 = 0LL;
      v7 = *(int **)pcbData;
      do
      {
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        if ( v5 >= v8 )
          break;
        v16 = a1;
        v17 = *(_QWORD *)(v6 + *((_QWORD *)v7 + 1));
        memset(v21, 0, sizeof(v21));
        *(_DWORD *)&v21[56] = -1;
        *(__m128i *)&v21[16] = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
        *(_OWORD *)&v21[32] = *(_OWORD *)&v21[16];
        *(_QWORD *)&v21[48] = *(_QWORD *)&v21[16];
        v23 &= 0xFFFFFFF8;
        v4 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64 *))off_1806D41D0[0])(v21, 72LL, &v16);
        if ( v4 >= 0 )
        {
          v23 |= 1u;
          v9 = v23;
          v22 = a1 + 1224;
          if ( (v23 & 1) != 0 )
          {
            v10 = *(_DWORD *)v21;
          }
          else
          {
            v9 = v23 | 1;
            v23 |= 1u;
            *(_DWORD *)&v21[4] = 0;
            *(_DWORD *)&v21[8] = 0;
            *(_DWORD *)&v21[12] = 0;
            *(_DWORD *)&v21[68] = 0;
            v10 = -1;
            *(_DWORD *)v21 = -1;
          }
          if ( v10 == -1 )
            v23 = v9 | 2;
          if ( v10 < 0 )
            v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 1224) + 8LL))(a1 + 1224);
          *(_DWORD *)v21 = v10;
          v4 = 0;
          sub_180042E78(*(unsigned int *)&v21[4], *(unsigned int *)&v21[8], *(unsigned int *)&v21[12]);
          if ( (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v22 + 80LL))(v22, 2LL, v24) >= 0 )
            sub_180042E78(v24[0], v24[1], v24[2]);
          if ( sub_180041DAC(v21) == 0.0 )
          {
            v18[0] = v17;
            v18[1] = *(_QWORD *)&v21[60];
            v4 = sub_1800E067C(&v15, v18);
          }
        }
        ++v5;
        v6 += 8LL;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        v11 = *v3;
        if ( *v3 > (unsigned int)pvData )
        {
          if ( (unsigned int)sub_180069960(v3, sub_1804ED660, 0LL) )
          {
            v13 = 0;
            if ( v11 != (_DWORD)pvData )
            {
              do
              {
                v14 = (_QWORD *)sub_1800A0920(v3, v13);
                sub_1804ED67C(a1, *v14, 0LL);
                ++v13;
              }
              while ( v13 < v11 - (int)pvData );
            }
          }
        }
      }
      sub_180069B90(v3);
    }
    sub_1800430D8(pcbData);
  }
  sub_180043038(a1);
  if ( *(_QWORD *)pcbData )
    sub_1800430D8(pcbData);
  return 0LL;
}
