/*
 * XREFs of sub_18029E498 @ 0x18029E498
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C (SHELL32_CMountPoint_DoAutorun_0.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_1802239DC @ 0x1802239DC (sub_1802239DC.c)
 *     sub_180275DAC @ 0x180275DAC (sub_180275DAC.c)
 *     sub_180275E70 @ 0x180275E70 (sub_180275E70.c)
 *     sub_18029D3A0 @ 0x18029D3A0 (sub_18029D3A0.c)
 *     sub_18029DF98 @ 0x18029DF98 (sub_18029DF98.c)
 *     sub_1802A1304 @ 0x1802A1304 (sub_1802A1304.c)
 *     sub_1802A1D64 @ 0x1802A1D64 (sub_1802A1D64.c)
 *     sub_1802A30C8 @ 0x1802A30C8 (sub_1802A30C8.c)
 *     sub_1802A3638 @ 0x1802A3638 (sub_1802A3638.c)
 *     sub_180347188 @ 0x180347188 (sub_180347188.c)
 *     sub_18043BF20 @ 0x18043BF20 (sub_18043BF20.c)
 *     sub_18043BFA4 @ 0x18043BFA4 (sub_18043BFA4.c)
 *     sub_18043C0E0 @ 0x18043C0E0 (sub_18043C0E0.c)
 *     sub_18043C170 @ 0x18043C170 (sub_18043C170.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18029E498(__int64 a1, volatile signed __int32 *a2, const WCHAR *a3, int a4)
{
  const wchar_t **v8; // r15
  unsigned __int64 v9; // r9
  int v10; // r12d
  int v11; // esi
  int v12; // eax
  int v13; // edx
  int v14; // eax
  _QWORD *v15; // rcx
  int v16; // edx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rbx
  bool v20; // zf
  int v21; // eax
  int v22; // ecx
  int v23; // r14d
  __int64 v24; // rcx
  int v25; // ebx
  int v26; // ecx
  void *pvData; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v30; // [rsp+38h] [rbp-C8h]
  PCWSTR psz1; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+54h] [rbp-ACh] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  void *v38; // [rsp+70h] [rbp-90h] BYREF
  DWORD pdwType; // [rsp+78h] [rbp-88h] BYREF
  CLSID pclsid; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz[264]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v42[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v30 = a3;
  v8 = (const wchar_t **)(a1 + 24);
  v9 = -1LL;
  v10 = 0;
  do
    ++v9;
  while ( a3[v9] );
  v11 = sub_180062A10(a1, (__int64)a2, a3, v9, (__int64)pvData, (char **)(a1 + 24));
  *(_DWORD *)(a1 + 20) = a4;
  _InterlockedAdd(a2 + 12, 1u);
  *(_QWORD *)(a1 + 40) = a2;
  *(_DWORD *)(a1 + 12) = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 232LL))(a2);
  v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 240LL))(a2);
  LOBYTE(v13) = v12;
  *(_DWORD *)(a1 + 16) = v12;
  v14 = *(_DWORD *)(a1 + 12) & 0x1FED;
  if ( v14 )
    *(_QWORD *)(a1 + 48) = a2;
  if ( v14 != 0 && (v13 & 1) != 0 )
  {
    if ( !sub_18004640C(*(_QWORD *)(a1 + 48)) )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD *))(*v15 + 536LL))(v15);
      goto LABEL_9;
    }
    v13 = *(_DWORD *)(v15[72] + 56LL) >> 1;
  }
  v16 = v13 & 1;
LABEL_9:
  if ( !v16 || (SHCORE_190(&unk_1806019D0) & 1) != 0 )
    *(_DWORD *)(a1 + 16) &= ~1u;
  if ( (unsigned __int8)sub_1802A1304(a1, *v8) )
    *(_DWORD *)(a1 + 16) |= 0x40000u;
  sub_1802A1D64(a1, *v8);
  v38 = 0LL;
  if ( (int)sub_18029DF98(a3, &v38) >= 0 )
  {
    v36 = 0LL;
    v18 = sub_180347188(&v36, v17, *v8);
    v19 = v36;
    if ( v18 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v36 + 88LL))(v36, 1LL, 0LL, &psz1) < 0
        || StrCmpW(psz1, L"MSUseAdvancedStorageOptions") )
      {
        v20 = (*(_DWORD *)(a1 + 16) & 0xFFFFF0FF) == 0;
        *(_DWORD *)(a1 + 16) &= 0xFFFFF0FF;
        v21 = *(_DWORD *)(a1 + 16);
        if ( v20 )
          v21 = 0x10000;
        *(_DWORD *)(a1 + 16) = v21;
      }
      CoTaskMemFree((LPVOID)psz1);
    }
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 504LL))(*(_QWORD *)(a1 + 40)) )
  {
    sub_1802A3638(v22, 2, 0, 0, 0);
    goto LABEL_51;
  }
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9640);
  LODWORD(v36) = 0;
  v23 = 0;
  ppv = 0LL;
  v11 = sub_18043BF20(v24, *v8, &stru_180602260, &v29);
  if ( v11 >= 0 )
  {
    if ( (int)sub_18043BFA4(v29, &ppv) >= 0 )
    {
      v10 = 1;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_18062FBC0, *v8);
      goto LABEL_33;
    }
    memset(psz, 0, 0x208uLL);
    pcbData = 520;
    v11 = SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
            0LL,
            &pdwType,
            psz,
            &pcbData);
    if ( v11 >= 0 )
    {
      SHCLSIDFromString(psz, &pclsid);
      v11 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_18062FB78, &ppv);
LABEL_33:
      if ( v11 >= 0 && !v10 )
        v11 = sub_18043C170(v29, ppv);
    }
  }
  LeaveCriticalSection(&stru_1806D9640);
  v25 = 1;
  if ( v11 >= 0 && !v10 )
  {
    v11 = sub_180275E70((unsigned __int16 *)a2, v42, 0x104u);
    if ( v11 >= 0 )
    {
      if ( qword_1806DB5C0 && sub_180275DAC((__int64)*v8) )
        sub_18029D3A0();
      v33 = 0;
      v35 = 0;
      v11 = (*(__int64 (__fastcall **)(LPVOID, _WORD *, int *, int *))(*(_QWORD *)ppv + 48LL))(ppv, v42, &v33, &v35);
      if ( v11 >= 0 )
      {
        if ( v33 )
        {
          v34 = 2;
          v23 = 1;
          sub_1802A30C8(a1, a2, &v34);
          if ( v34 == 1 )
          {
            LODWORD(v36) = sub_1802239DC(0LL, (__int64)v30);
            v25 = 0;
          }
        }
        else
        {
          v23 = 3;
          if ( !v35 )
            v23 = 2;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 112LL))(ppv);
    }
  }
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9640);
  sub_18043C0E0(&qword_1806D71E0, *v8);
  LeaveCriticalSection(&stru_1806D9640);
  sub_1802A3638(v26, 1, v23, v25 + 1, v36);
  sub_1800E2310((__int64 *)&ppv);
LABEL_51:
  sub_1800E2310((__int64 *)&v38);
  return (unsigned int)v11;
}
