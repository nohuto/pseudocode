/*
 * XREFs of sub_180445DF4 @ 0x180445DF4
 * Callers:
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_18006E500 @ 0x18006E500 (sub_18006E500.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022B6AC @ 0x18022B6AC (sub_18022B6AC.c)
 *     sub_18022DACC @ 0x18022DACC (sub_18022DACC.c)
 *     sub_180326B60 @ 0x180326B60 (sub_180326B60.c)
 *     sub_180440F00 @ 0x180440F00 (sub_180440F00.c)
 *     sub_180445B50 @ 0x180445B50 (sub_180445B50.c)
 *     sub_180445C90 @ 0x180445C90 (sub_180445C90.c)
 *     sub_1804464D0 @ 0x1804464D0 (sub_1804464D0.c)
 *     sub_180448B10 @ 0x180448B10 (sub_180448B10.c)
 *     sub_180448EA0 @ 0x180448EA0 (sub_180448EA0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180445DF4(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        char *a4,
        __int64 a5)
{
  unsigned int v7; // ebx
  __int64 v9; // r15
  LPVOID v10; // r14
  __int64 v11; // rcx
  int v12; // edi
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // al
  char v17; // cl
  int v18; // eax
  void *v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // r8
  LPWSTR ExtensionW; // r8
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  int v31; // [rsp+28h] [rbp-D8h]
  int v32; // [rsp+30h] [rbp-D0h]
  void *v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38[69]; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL pszPath_8; // [rsp+298h] [rbp+198h]
  _BYTE v40[592]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v41[2]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v7 = a2;
  v9 = a5;
  v10 = 0LL;
  v35 = 0LL;
  v12 = sub_180448EA0();
  if ( v12 < 0 )
    goto LABEL_44;
  if ( (qword_1806DA480 & 0x100000) != 0 )
    sub_1800C9170(v11, &stru_1806212A0, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  v12 = (*(__int64 (__fastcall **)(_QWORD, char *, const IID *, __int64 *))(**(_QWORD **)(a1 + 808) + 160LL))(
          *(_QWORD *)(a1 + 808),
          a4,
          &stru_1805F37A8,
          &v35);
  if ( v12 >= 0 )
    v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 128LL))(v35, a4);
  if ( (qword_1806DA480 & 0x100000) != 0 )
    sub_1800C9170(v14, &stru_180622680, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  if ( v12 < 0 )
    goto LABEL_44;
  sub_18006E500(dword_1806DB600, 1u, 0);
  if ( (*(_BYTE *)(a1 + 192) & 0x10) == 0 || (v16 = sub_180326B60(a3, 8), v17 = 1, !v16) )
    v17 = 0;
  v18 = *(_DWORD *)(a1 + 192);
  if ( (v18 & 0x10) != 0 && ((v18 & 0x400) == 0 || v17) )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v35 + 176LL))(v35, v41);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v35 + 152LL))(v35, &pv);
      if ( v12 >= 0 )
      {
        v37 = 0LL;
        sub_180058D2C(&v37, 0LL);
        SHELL32_853((const ITEMIDLIST *)pv, (PWSTR *)&v37, 0);
        CoTaskMemFree(pv);
        memset(v38, 0, sizeof(v38));
        v38[68] = 0LL;
        pszPath_8 = 0LL;
        memset(v40, 0, sizeof(v40));
        v19 = v37;
        v20 = -1LL;
        v21 = -1LL;
        do
          ++v21;
        while ( *((_WORD *)v37 + v21) );
        LODWORD(v38[0]) = v21;
        sub_18022B6AC(&v34, a4, 0xFFFFFFFFFFFFFFFFuLL);
        sub_180062D98((void **)&v38[68], v34);
        if ( v38[68] )
        {
          sub_180445C90(a1 + 16);
          ExtensionW = PathFindExtensionW((LPCWSTR)v38[68]);
          v24 = -1LL;
          do
            ++v24;
          while ( *(_WORD *)(v38[68] + 2 * v24) );
          do
            ++v20;
          while ( ExtensionW[v20] );
          HIDWORD(v38[0]) = v20 + 10 + LODWORD(v38[0]) - v24;
          v25 = sub_1804464D0(a1, v38, v41[0], 0LL);
          v12 = v25;
          if ( v25 >= 0 )
          {
            v10 = (LPVOID)v38[1];
            v32 = HIDWORD(v38[2]);
            v31 = HIDWORD(v38[2]);
            sub_180445B50(a1 + 16, v38[1]);
            v9 = a5;
LABEL_31:
            if ( pszPath_8 )
              LocalFree(pszPath_8);
            v26 = v38[68];
            if ( v38[68] )
              LocalFree((HLOCAL)v38[68]);
            if ( v19 )
              CoTaskMemFree(v19);
            v7 = a2;
            goto LABEL_38;
          }
          if ( v25 != -2147024690 && v25 != -2147024785 )
          {
            v9 = a5;
            if ( v25 == -2144927744 )
              v12 = -2144927743;
            goto LABEL_31;
          }
          v9 = a5;
        }
        v12 = -2144927688;
        goto LABEL_31;
      }
    }
LABEL_44:
    v29 = sub_180448B10(a1, (unsigned int)v12, v7);
    if ( v29 != 2555907 )
      v12 = v29;
    goto LABEL_46;
  }
  if ( (v18 & 0x800) == 0
    || (v37 = 0LL, LODWORD(v37) = sub_18022DACC((LPCWSTR)a4, (_DWORD *)&v37 + 1), (_DWORD)v37 == -1) && GetLastError()
    || (v10 = v37) == 0LL )
  {
    v10 = *(LPVOID *)(a1 + 200);
  }
  v12 = sub_180440F00((LPCWSTR)a4);
  if ( v12 == -2147024891 )
  {
    v12 = -2144927711;
    goto LABEL_44;
  }
  if ( v12 == -2147024893 )
    v12 = -2144927709;
LABEL_38:
  if ( v12 < 0 )
    goto LABEL_44;
  if ( (qword_1806DA480 & 0x100000) != 0 )
    sub_1800C9170(v26, &stru_1806216B0, v22, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  v12 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, LPVOID, __int64, int, int))(*(_QWORD *)v35 + 88LL))(
          v35,
          a4,
          *(unsigned int *)(a1 + 192),
          v10,
          v9,
          v31,
          v32);
  if ( (qword_1806DA480 & 0x100000) != 0 )
    sub_1800C9170(v27, &stru_180621B40, v28, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  if ( v12 < 0 )
    goto LABEL_44;
LABEL_46:
  sub_1800444F8(&v35);
  return (unsigned int)v12;
}
