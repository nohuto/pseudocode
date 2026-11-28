/*
 * XREFs of sub_18029F1E0 @ 0x18029F1E0
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C (SHELL32_CMountPoint_DoAutorun_0.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_180275E70 @ 0x180275E70 (sub_180275E70.c)
 *     sub_18029D3F0 @ 0x18029D3F0 (sub_18029D3F0.c)
 *     sub_18029EE50 @ 0x18029EE50 (sub_18029EE50.c)
 *     sub_1802A0050 @ 0x1802A0050 (sub_1802A0050.c)
 *     sub_1802A04D0 @ 0x1802A04D0 (sub_1802A04D0.c)
 *     sub_1802A0790 @ 0x1802A0790 (sub_1802A0790.c)
 *     _assert @ 0x1802A2874 (_assert.c)
 *     sub_1802A3258 @ 0x1802A3258 (sub_1802A3258.c)
 *     sub_1802A51A0 @ 0x1802A51A0 (sub_1802A51A0.c)
 *     sub_18034D190 @ 0x18034D190 (sub_18034D190.c)
 *     sub_18043BF20 @ 0x18043BF20 (sub_18043BF20.c)
 *     sub_18043BFA4 @ 0x18043BFA4 (sub_18043BFA4.c)
 *     sub_18043C0E0 @ 0x18043C0E0 (sub_18043C0E0.c)
 *     sub_18043C170 @ 0x18043C170 (sub_18043C170.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029F1E0(__int64 a1, int a2, HWND a3)
{
  int v5; // ebx
  void *v6; // r14
  char v7; // di
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // r15
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64 *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, _WORD *, int, OLECHAR *, void *, HWND); // rbx
  int v17; // eax
  __int64 v20; // [rsp+78h] [rbp-88h] BYREF
  DWORD pdwType[2]; // [rsp+80h] [rbp-80h] BYREF
  GUID rguid; // [rsp+88h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-68h] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-60h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz[264]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v27[272]; // [rsp+310h] [rbp+210h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0xEu, (__int64)&unk_18062FBC0);
  v5 = -2147418113;
  v6 = 0LL;
  v7 = 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    rguid = stru_180602260;
    sub_18029D3F0(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 576LL) + 112LL), &rguid);
    if ( (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
    {
      memset(sz, 0, 0x4EuLL);
      v9 = *(_QWORD *)&rguid.Data1;
      if ( !*(_QWORD *)&rguid.Data1 )
        v9 = *(_QWORD *)rguid.Data4;
      if ( v9 )
        StringFromGUID2(&rguid, sz, 39);
      if ( sz[0] )
      {
        if ( !sub_18029EE50((__int64)sz) )
          sub_1802A04D0(a1, sz);
      }
      assert(a1, &rguid, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 576LL) + 112LL));
    }
    sub_1802A0790(v8, &rguid);
    sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9640);
    v5 = sub_18043BF20(v10, *(_QWORD *)(a1 + 24), &rguid, &v20);
    if ( v5 < 0 )
    {
      LeaveCriticalSection(&stru_1806D9640);
      goto LABEL_46;
    }
    v11 = (_QWORD *)(a1 + 56);
    if ( (int)sub_18043BFA4(v20, a1 + 56) < 0 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x1FED) == 0 || !sub_18004640C(*(_QWORD *)(a1 + 48)) )
      {
        v5 = -2147418113;
        goto LABEL_41;
      }
      memset(psz, 0, 0x208uLL);
      pcbData = 520;
      v5 = SHGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
             0LL,
             pdwType,
             psz,
             &pcbData);
      if ( v5 < 0 )
      {
LABEL_41:
        sub_18043C0E0(&qword_1806D71E0, *(_QWORD *)(a1 + 24));
        sub_1800B6DA8((_QWORD *)(a1 + 56), 0LL);
LABEL_42:
        LeaveCriticalSection(&stru_1806D9640);
        if ( v5 >= 0 )
          sub_1802A3258(a1);
        sub_1802A0050(v20);
        goto LABEL_46;
      }
      SHCLSIDFromString(psz, &pclsid);
      v5 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_18062FB78, (LPVOID *)(a1 + 56));
    }
    else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    {
      sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 0xFu, (__int64)&unk_18062FBC0, *(const wchar_t **)(a1 + 24));
    }
    if ( v5 >= 0 )
    {
      v5 = sub_180275E70(*(unsigned __int16 **)(a1 + 48), psz, 0x100u);
      if ( v5 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, __int64))(**(_QWORD **)(a1 + 48) + 200LL))(
                *(_QWORD *)(a1 + 48),
                v27,
                272LL);
        if ( v27[0] )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( v27[v13] );
          v5 = sub_180056860((char *)&v27[v13], 272 - v13, (const char *)L",%d", v12);
        }
        if ( v5 < 0 )
        {
          v7 = 0;
        }
        else
        {
          memset(sz, 0, 0x4EuLL);
          *(_QWORD *)pdwType = 0LL;
          v14 = *(_QWORD *)&rguid.Data1;
          if ( !*(_QWORD *)&rguid.Data1 )
            v14 = *(_QWORD *)rguid.Data4;
          if ( v14 && StringFromGUID2(&rguid, sz, 39) )
          {
            sub_18034D190(sz, pdwType);
            v6 = *(void **)pdwType;
          }
          LeaveCriticalSection(&stru_1806D9640);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 88LL))(*v11);
          sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9640);
          v15 = *v11;
          v16 = *(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, _WORD *, int, OLECHAR *, void *, HWND))(*(_QWORD *)*v11 + 24LL);
          v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 528LL))(*(_QWORD *)(a1 + 48));
          v5 = v16(
                 v15,
                 &qword_1806D71E0,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 576LL) + 112LL),
                 *(_QWORD *)(a1 + 24),
                 *(_DWORD *)(a1 + 16),
                 *(_DWORD *)(a1 + 12),
                 a2,
                 psz,
                 v27,
                 v17,
                 sz,
                 v6,
                 a3);
          v7 = 1;
          if ( v5 >= 0 )
            v5 = sub_18043C170(v20, *v11);
          CoTaskMemFree(v6);
          if ( v5 >= 0 )
            goto LABEL_42;
        }
      }
    }
    goto LABEL_41;
  }
LABEL_46:
  if ( a3 && !v7 )
    DestroyWindow(a3);
  return (unsigned int)v5;
}
