/*
 * XREFs of sub_18047DD84 @ 0x18047DD84
 * Callers:
 *     sub_18047EA80 @ 0x18047EA80 (sub_18047EA80.c)
 * Callees:
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180213DA0 @ 0x180213DA0 (sub_180213DA0.c)
 *     sub_18047C5E8 @ 0x18047C5E8 (sub_18047C5E8.c)
 */

__int64 __fastcall sub_18047DD84(__int64 a1)
{
  int *v1; // rax
  int v3; // edi
  int v4; // esi
  _DWORD *v5; // rax
  __int64 *v6; // r14
  LCID ThreadLocale; // r15d
  int v8; // ebp
  LPCWSTR *v9; // rax
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ecx
  _QWORD v14[2]; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+30h] [rbp-38h]
  int v16; // [rsp+34h] [rbp-34h]
  _QWORD v17[2]; // [rsp+38h] [rbp-30h] BYREF

  v1 = *(int **)(a1 + 64);
  v3 = -2147467259;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  if ( v4 )
  {
    v5 = sub_180069C30(16, v4);
    v6 = (__int64 *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = v5;
    if ( v5 )
    {
      v3 = 0;
      ThreadLocale = GetThreadLocale();
      v8 = 0;
      do
      {
        if ( !(unsigned int)sub_18047C5E8(a1) || v8 >= v4 )
          break;
        *(_BYTE *)(a1 + 96) = 0;
        v9 = (LPCWSTR *)sub_1800A0920(*(_QWORD *)(a1 + 64), v8);
        v16 = 0;
        *(_QWORD *)(a1 + 88) = v9;
        v14[0] = sub_1800DAAA0;
        v14[1] = *v9;
        v15 = lstrlenW(*v9);
        v3 = sub_180213DA0(ThreadLocale, (__int64)v14, (a1 + 48) & -(__int64)(a1 != 0), v10);
        if ( v3 >= 0 && !*(_BYTE *)(a1 + 96) )
        {
          v17[0] = *(_QWORD *)(a1 + 88);
          v17[1] = *(_QWORD *)v17[0];
          sub_1800E067C((__int64 *)(a1 + 72), v17);
        }
        ++v8;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 && (unsigned int)sub_18047C5E8(a1) )
      {
        if ( *v6 )
          sub_180069960(*v6, (__int64)sub_18047E850, 0LL);
        v3 = 0;
      }
    }
    else
    {
      v3 = -2147024882;
    }
  }
  v11 = sub_18047C5E8(a1);
  v12 = -2147467260;
  if ( v11 )
    return (unsigned int)v3;
  return v12;
}
