/*
 * XREFs of SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun @ 0x1802A9C10 (SHELL32_CMountPoint_DoAutorun.c)
 *     sub_18043E7B0 @ 0x18043E7B0 (sub_18043E7B0.c)
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_1802A0020 @ 0x1802A0020 (sub_1802A0020.c)
 */

__int64 __fastcall SHELL32_CMountPoint_DoAutorun_0(const WCHAR *a1, int a2)
{
  __int64 result; // rax
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  volatile signed __int32 *v9; // [rsp+40h] [rbp+18h] BYREF
  volatile signed __int32 *v10; // [rsp+48h] [rbp+20h]

  result = sub_180046434(a1, 1u, &v9);
  if ( (int)result >= 0 )
  {
    v5 = (volatile signed __int32 *)sub_180040F50(0x68uLL);
    v10 = v5;
    v6 = v5;
    if ( v5 )
    {
      *((_DWORD *)v5 + 2) = 1;
      *(_QWORD *)v5 = &off_1805B6FC0;
      *((_QWORD *)v5 + 7) = 0LL;
      *((_QWORD *)v5 + 11) = 0LL;
      *((_QWORD *)v5 + 12) = 0LL;
      *((_QWORD *)v5 + 4) = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      if ( (int)sub_18029E498((__int64)v6, v9, a1, a2) >= 0 )
      {
        if ( (a2 & 4) != 0 )
          sub_18029F1E0((__int64)v6, 83, 0LL);
        else
          sub_18029D760((__int64)v6, v7, v8);
      }
      sub_1802A0020(v6);
    }
    return sub_180045DDC((__int64)v9);
  }
  return result;
}
