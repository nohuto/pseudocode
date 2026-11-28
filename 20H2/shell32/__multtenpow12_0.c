/*
 * XREFs of __multtenpow12_0 @ 0x180276A04
 * Callers:
 *     sub_180275E70 @ 0x180275E70 (sub_180275E70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _multtenpow12_0(__int64 a1, int a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  LSTATUS ValueFromHKCUHKLM; // eax
  int v7; // ecx
  __int64 v8; // rbx
  _DWORD *v9; // r14
  int v10; // ebp
  _QWORD *v11; // r15
  unsigned int v12; // ebx
  unsigned int v13; // eax
  int v14; // eax
  int v15; // r8d
  _DWORD *v16; // rdx
  unsigned int v17; // ecx
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  unsigned int v22; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v5 = SHCORE_130(6LL);
  if ( v5 != dword_1806D5AE4 )
  {
    pcbData = 4;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"ShowDriveLettersFirst",
                          24,
                          0LL,
                          &dword_1806DB324,
                          &pcbData);
    v7 = dword_1806DB324;
    dword_1806D5AE4 = v5;
    if ( ValueFromHKCUHKLM )
      v7 = 0;
    dword_1806DB324 = v7;
  }
  v8 = 5LL;
  v9 = dword_1806DB310;
  v10 = SHCORE_130(5LL);
  if ( dword_1806D5AE0 != v10 )
  {
    v11 = &off_1805D4720;
    do
    {
      *v9++ = SHCORE_190(*v11++);
      --v8;
    }
    while ( v8 );
    dword_1806D5AE0 = v10;
  }
  v12 = 0;
  switch ( a2 )
  {
    case 1:
      v12 = dword_1806DB324 & 1;
      break;
    case 2:
      v12 = dword_1806DB324 & 4;
      break;
    case 3:
      v12 = dword_1806DB324 & 2;
      break;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 368LL))(a1) )
  {
    v13 = dword_1806DB320;
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 600LL))(a1);
    v15 = 0;
    v16 = dword_18062D858;
    v17 = 0;
    while ( v14 != *v16 )
    {
      ++v17;
      v16 += 2;
      if ( v17 >= 4 )
        goto LABEL_22;
    }
    v15 = dword_18062D858[2 * v17 + 1];
LABEL_22:
    v13 = dword_1806DB310[v15];
  }
  v18 = a2 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( !v21 )
        {
          v22 = v13 >> 2;
          return (v22 & 1) == 0;
        }
        if ( v21 == 1 )
        {
          v22 = v13 >> 4;
          return (v22 & 1) == 0;
        }
      }
      else
      {
        if ( (v13 & 1) == 0 )
          return v12;
        return v4;
      }
    }
    else if ( (v13 & 2) != 0 )
    {
      return 1;
    }
  }
  else if ( (v13 & 2) != 0 )
  {
    return 1;
  }
  return v12;
}
