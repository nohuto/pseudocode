/*
 * XREFs of sub_1804CE8D0 @ 0x1804CE8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A8714 @ 0x1800A8714 (sub_1800A8714.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CC298 @ 0x1804CC298 (sub_1804CC298.c)
 *     sub_1804CC5FC @ 0x1804CC5FC (sub_1804CC5FC.c)
 *     sub_1804D0434 @ 0x1804D0434 (sub_1804D0434.c)
 *     sub_1804D2920 @ 0x1804D2920 (sub_1804D2920.c)
 */

__int64 __fastcall sub_1804CE8D0(__int64 a1, _QWORD *a2)
{
  char *v5; // rax
  __int64 *v6; // rbx
  BYTE *v7; // rdi
  LSTATUS v8; // eax
  unsigned int v9; // esi
  int v10; // edi
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  void *v13; // rsp
  unsigned int *v14; // rdx
  _QWORD *v15; // rax
  __int64 *v16; // rcx
  __int64 v17; // rax
  unsigned int *v18; // r8
  __int64 *v19; // rcx
  unsigned int v20; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp+10h] BYREF
  DWORD Type; // [rsp+48h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp+1Ch] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = (char *)sub_180040F50(0x40uLL);
  v6 = (__int64 *)v5;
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
    *v6 = (__int64)off_1805AB900;
    _InterlockedAdd(&dword_1806D7E18, 1u);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  sub_1800A8714(&v20);
  v9 = v20;
  v21 = 0LL;
  if ( v20 <= 8 * (unsigned __int64)v20 )
  {
    v11 = 8 * v20;
    if ( 8 * v20 <= 0x400 && (unsigned __int8)sub_1804D2920(8 * v20) )
    {
      v12 = v11 + 15;
      if ( v11 + 15 < v11 )
        v12 = 0xFFFFFFFFFFFFFF0LL;
      v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
      v14 = &v20;
    }
    else if ( v11 + 16 >= v11 && (v15 = (_QWORD *)o_malloc(v11 + 16)) != 0LL )
    {
      *v15 = 0LL;
      v14 = (unsigned int *)(v15 + 2);
      v21 = v15;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      v16 = (__int64 *)qword_1806D77E0;
      v17 = *(_QWORD *)qword_1806D77E0;
      if ( *(_QWORD *)qword_1806D77E0 != -1LL )
      {
        v18 = v14;
        do
        {
          ++v16;
          *(_QWORD *)v18 = a1 + v17;
          v18 += 2;
          v17 = *v16;
        }
        while ( *v16 != -1 );
      }
      v10 = sub_1804D0434((_DWORD)v6, (_DWORD)v14, (unsigned int)v14 + 8 * v9, a1, 3);
      v19 = v6;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64 *, int *, _QWORD *))*v6)(v6, &dword_180602E98, a2);
        if ( v10 >= 0 )
          goto LABEL_34;
        v19 = v6;
      }
      sub_1804CC5FC(v19);
      goto LABEL_34;
    }
    sub_1804CC5FC(v6);
    v10 = -2147024882;
  }
  else
  {
    sub_1804CC5FC(v6);
    v10 = -2147024362;
  }
LABEL_34:
  sub_1804CC298(&v21);
  return (unsigned int)v10;
}
