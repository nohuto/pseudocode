/*
 * XREFs of sub_1802D0850 @ 0x1802D0850
 * Callers:
 *     sub_1802D0618 @ 0x1802D0618 (sub_1802D0618.c)
 * Callees:
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1802D0850(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  int *v6; // rax
  int v7; // ecx
  int v8; // edx
  double v9; // xmm1_8
  ULONG v10; // eax
  SAFEARRAY *v11; // rax
  void *ppvData; // [rsp+20h] [rbp-238h] BYREF
  SAFEARRAYBOUND rgsabound; // [rsp+28h] [rbp-230h] BYREF
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = 0;
  switch ( *(_WORD *)(a2 + 8) )
  {
    case 1:
      *(_WORD *)a3 = 17;
      v10 = *(_DWORD *)(a2 + 4);
      if ( v10 <= 1 )
      {
        *(_BYTE *)(a3 + 8) = **(_BYTE **)(a2 + 16);
      }
      else
      {
        rgsabound.lLbound = 0;
        v3 = -2147024882;
        rgsabound.cElements = v10;
        *(_WORD *)a3 = 8209;
        v11 = SafeArrayCreate(0x11u, 1u, &rgsabound);
        *(_QWORD *)(a3 + 8) = v11;
        if ( v11 )
        {
          v3 = SafeArrayAccessData(v11, &ppvData);
          if ( v3 >= 0 )
          {
            memcpy(ppvData, *(const void **)(a2 + 16), *(unsigned int *)(a2 + 4));
            SafeArrayUnaccessData(*(SAFEARRAY **)(a3 + 8));
          }
        }
      }
      break;
    case 2:
      SHAnsiToUnicode(*(PCSTR *)(a2 + 16), pwszDst, 260);
      v3 = sub_1800E39B4(pwszDst, a3);
      break;
    case 3:
      *(_WORD *)a3 = 18;
      *(_WORD *)(a3 + 8) = **(_WORD **)(a2 + 16);
      break;
    case 4:
      *(_WORD *)a3 = 19;
      *(_DWORD *)(a3 + 8) = **(_DWORD **)(a2 + 16);
      break;
    case 5:
      v6 = *(int **)(a2 + 16);
      v7 = v6[1];
      v8 = *v6;
      *(_WORD *)a3 = 5;
      if ( v7 )
        v9 = (double)v8 / (double)v7;
      else
        v9 = 0.0;
      *(double *)(a3 + 8) = v9;
      break;
    default:
      v3 = -2147418113;
      break;
  }
  return (unsigned int)v3;
}
