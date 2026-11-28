/*
 * XREFs of sub_1802EBF70 @ 0x1802EBF70
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802EC1CC @ 0x1802EC1CC (sub_1802EC1CC.c)
 *     sub_1802EC440 @ 0x1802EC440 (sub_1802EC440.c)
 *     sub_1802ECFA0 @ 0x1802ECFA0 (sub_1802ECFA0.c)
 *     sub_1802ED548 @ 0x1802ED548 (sub_1802ED548.c)
 *     sub_1802ED5B0 @ 0x1802ED5B0 (sub_1802ED5B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EBF70(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  HRESULT v7; // esi
  __int64 v8; // r8
  int v9; // eax
  int *v10; // rbx
  int v11; // r14d
  _DWORD *v12; // rax
  int v13; // r15d
  __int64 v14; // rax
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v17; // [rsp+38h] [rbp-38h] BYREF
  LPVOID lpMem[2]; // [rsp+58h] [rbp-18h] BYREF

  v3 = a3;
  *(_DWORD *)(a1 + 28) = a3 & 0x10;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621D40, a3, 1u, (PEVENT_DATA_DESCRIPTOR)lpMem);
  punk = 0LL;
  lpMem[0] = 0LL;
  v7 = sub_1802EC440(a1, a2, *(_DWORD *)(a1 + 32), (unsigned int)lpMem, (__int64)&punk);
  if ( v7 >= 0 )
  {
    SHGetSetSettings(&v17, 0x1000000u, 0);
    if ( (*((_BYTE *)&v17 + 28) & 0x10) != 0 )
      v3 = v3 & 0xFFFFFFF6 | 1;
    v9 = *(_DWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 56) = v3;
    if ( (((unsigned __int8)v3 ^ (unsigned __int8)v9) & 1) == 0
      && (v3 & 2) == 0
      && (unsigned int)sub_1802ECFA0(a1, punk, lpMem) )
    {
      v7 = 1;
      v10 = (int *)lpMem[0];
      goto LABEL_23;
    }
    sub_1802ED548(a1);
    v7 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 64));
    v10 = (int *)lpMem[0];
    if ( v7 >= 0 )
    {
      v7 = sub_1802ED5B0(a1, 0LL, 0LL);
      if ( v7 >= 0 )
      {
        if ( v10 )
          v11 = *v10;
        else
          v11 = 0;
        v12 = sub_180069C30(32, v11);
        *(_QWORD *)(a1 + 80) = v12;
        if ( v12 )
        {
          v7 = 0;
          v13 = 0;
          do
          {
            if ( v13 >= v11 )
              break;
            v14 = sub_1800A0920((__int64)v10, v13);
            v7 = sub_1802EC1CC(a1, punk, v14);
            ++v13;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
          {
            sub_1800B6DA8((_QWORD *)(a1 + 72), (__int64)punk);
            goto LABEL_23;
          }
        }
        else
        {
          v7 = -2147024882;
        }
      }
    }
    ++*(_DWORD *)(a1 + 36);
    sub_1802ED548(a1);
LABEL_23:
    if ( v10 )
      sub_1800A75B0(v10, (unsigned int (__fastcall *)(__int64, __int64))sub_1802EDAD0, 0LL);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_1806231B0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)lpMem);
  sub_1800E2310((__int64 *)&punk);
  return (unsigned int)v7;
}
