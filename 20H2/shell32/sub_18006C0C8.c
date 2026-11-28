/*
 * XREFs of sub_18006C0C8 @ 0x18006C0C8
 * Callers:
 *     sub_18006CFC0 @ 0x18006CFC0 (sub_18006CFC0.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 *     sub_18006CEC8 @ 0x18006CEC8 (sub_18006CEC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _o_sqrt @ 0x180112A3C (_o_sqrt.c)
 */

__int64 __fastcall sub_18006C0C8(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _BYTE *v3; // rdi
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r14
  unsigned int v8; // r12d
  unsigned __int64 v9; // rsi
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  bool v13; // cc
  int v14; // [rsp+20h] [rbp-68h] BYREF
  __int64 v15; // [rsp+28h] [rbp-60h] BYREF

  v3 = &unk_1805F5C00;
  v4 = a3 >> 20;
  v5 = a2 >> 20;
  a1[12] = a3 >> 20;
  v8 = 10;
  while ( 1 )
  {
    v9 = *((unsigned int *)v3 + 2);
    if ( a1[10] )
      break;
    if ( (v3[12] & 2) == 0 || v5 >> 3 <= v9 )
      goto LABEL_6;
    v12 = *((unsigned int *)v3 + 1);
    if ( *(_DWORD *)v3 == a1[8] )
    {
      if ( v4 < v12 )
        goto LABEL_6;
      v13 = v4 <= (unsigned int)(v9 + 3);
    }
    else
    {
      if ( v4 < v12 )
        goto LABEL_6;
      v13 = v4 <= v9;
    }
    if ( v13 && (*(_DWORD *)v3 != 4 || a2 >= 0x8CA00000) )
      goto LABEL_12;
LABEL_6:
    v3 += 36;
    if ( v3 == (_BYTE *)&unk_1805F5D68 )
      goto LABEL_7;
  }
  if ( (v3[12] & 1) == 0 )
    goto LABEL_6;
  if ( *(_DWORD *)v3 == 5 )
  {
    v11 = (unsigned int)(20 * (int)o_sqrt());
    if ( (unsigned int)v11 < 0x258 )
      v11 = 600LL;
    v15 = 0LL;
    v9 = (unsigned int)v11;
    if ( ((int)sub_18006CEC8(v11, &v15) < 0 || !v15) && v9 < 0x2AF8 )
      v9 = 11000LL;
  }
  if ( v4 > v9 || (unsigned int)(*(_DWORD *)v3 - 5) <= 4 && !(unsigned int)sub_18006C230(a1) )
    goto LABEL_6;
LABEL_12:
  a1[11] = 0;
  v8 = *(_DWORD *)v3;
LABEL_7:
  if ( a1[10]
    && sub_180068D9C(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"TestLowStorageStateOnSystemVolume",
         &v14) >= 0
    && !v14 )
  {
    a1[11] = 1;
    return 3;
  }
  return v8;
}
