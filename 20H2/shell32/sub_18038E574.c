/*
 * XREFs of sub_18038E574 @ 0x18038E574
 * Callers:
 *     ?ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z @ 0x18038E6B0 (-ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     sub_1800EA550 @ 0x1800EA550 (sub_1800EA550.c)
 *     sub_18010A130 @ 0x18010A130 (sub_18010A130.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18038E574(_QWORD *a1, __int64 a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int *v7; // rax
  int v8; // r15d
  int v9; // esi
  void (__fastcall ***v11)(_QWORD, void *, __int128 *); // [rsp+28h] [rbp-50h] BYREF

  *a1 = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = off_1805A5C60;
    v5[1] = off_1805A5C38;
    v5[2] = off_1805A5C18;
    v5[3] = off_1805A5BF8;
    v5[4] = off_1805A5BD0;
    *((_DWORD *)v5 + 10) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = *(int **)(a2 + 48);
    if ( !v7 )
      goto LABEL_14;
    v8 = *v7;
    v4 = 0;
    v9 = 0;
    for ( v6[6] = sub_180069C30(32, 8);
          v9 < v8;
          v4 = (unsigned int)sub_1800BB730(*(_QWORD *)(a2 + 48), v9++, &v11)
             ? sub_1800EA550((__int64)(v6 + 1), v11)
             : -2147467259 )
    {
      if ( v4 )
        break;
    }
    *((_DWORD *)v6 + 11) = *(_DWORD *)(a2 + 44);
    if ( v4 >= 0 )
      *a1 = v6;
    else
LABEL_14:
      sub_18010A130(v6);
  }
  return (unsigned int)v4;
}
