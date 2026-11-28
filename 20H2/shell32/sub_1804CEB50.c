/*
 * XREFs of sub_1804CEB50 @ 0x1804CEB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A902C @ 0x1800A902C (sub_1800A902C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CC6EC @ 0x1804CC6EC (sub_1804CC6EC.c)
 *     sub_1804D0564 @ 0x1804D0564 (sub_1804D0564.c)
 *     sub_1804D2C2C @ 0x1804D2C2C (sub_1804D2C2C.c)
 */

__int64 __fastcall sub_1804CEB50(__int64 a1, _QWORD *a2)
{
  char *v5; // rax
  _QWORD *v6; // rbx
  BYTE *v7; // rdi
  LSTATUS v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  _DWORD *v12; // rax
  int v13; // ebp
  _DWORD *v14; // r14
  _QWORD *v15; // rsi
  _QWORD *v16; // rcx
  int v17; // edi
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  DWORD Type; // [rsp+38h] [rbp-40h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-3Ch] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = (char *)sub_180040F50(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    v7 = (BYTE *)(v5 + 60);
    *((_DWORD *)v5 + 12) = 0;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 10) = 0;
    hKey = 0LL;
    *((_DWORD *)v5 + 15) = 1;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &hKey) )
    {
      Type = 0;
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"EnableATLEnumClassLock", 0LL, &Type, v7, &cbData);
      if ( Type != 4 )
        v8 = 13;
      if ( v8 )
        *(_DWORD *)v7 = 1;
      RegCloseKey(hKey);
    }
    *v6 = off_1805AB8C8;
    _InterlockedIncrement(&dword_1806D7E18);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  v9 = a1 + 8;
  v10 = sub_1804D2C2C(a1 + 8);
  v12 = sub_180040F50(saturated_mul((unsigned int)((v10 - v11) >> 3), 0x10uLL));
  v13 = (int)v12;
  if ( !v12 )
  {
    sub_1804CC6EC(v6);
    return 2147942414LL;
  }
  v14 = v12;
  v15 = (_QWORD *)(a1 + 8);
  if ( *(int *)(v9 + 8) >= 2 )
    v15 = *(_QWORD **)v9;
  while ( (unsigned __int64)v15 < sub_1804D2C2C(v9) )
  {
    if ( *v15 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 8LL))(*v15);
      v16 = (_QWORD *)v9;
      *(_QWORD *)v14 = *v15;
      if ( *(int *)(v9 + 8) >= 2 )
        v16 = *(_QWORD **)v9;
      v14[2] = v15 - v16 + 1;
      v14 += 4;
    }
    ++v15;
  }
  sub_1804D0564((_DWORD)v6, v13, (_DWORD)v14, 0, 2);
  v17 = sub_1800A902C((__int64)v6, (__int64)&off_1805DA108, &dword_180602E78, a2);
  if ( v17 < 0 )
    sub_1804CC6EC(v6);
  return (unsigned int)v17;
}
