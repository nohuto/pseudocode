/*
 * XREFs of sub_180580A64 @ 0x180580A64
 * Callers:
 *     sub_18002F3E4 @ 0x18002F3E4 (sub_18002F3E4.c)
 * Callees:
 *     sub_18002E0B0 @ 0x18002E0B0 (sub_18002E0B0.c)
 *     sub_18002F8B8 @ 0x18002F8B8 (sub_18002F8B8.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18057EDB8 @ 0x18057EDB8 (sub_18057EDB8.c)
 *     sub_180581A98 @ 0x180581A98 (sub_180581A98.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180580A64(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  char v8; // bl
  LPCWCH *v9; // rsi
  LPCWCH *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  void *v14; // rcx
  int v15; // ebx
  int (__fastcall *v16)(__int64, _QWORD, _QWORD, LPVOID *); // rbx
  PWSTR ppszPath; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  if ( !*(_BYTE *)(a1 + 304) )
  {
    v9 = *(LPCWCH **)(a1 + 200);
    v10 = &v9[3 * *(_QWORD *)(a1 + 208)];
    while ( 1 )
    {
      if ( v9 == v10 )
        return v8;
      if ( *(_BYTE *)(a1 + 233)
        && (sub_18002E0B0(),
            sub_18057EDB8(&dword_1806D7370, *(_DWORD *)(a1 + 196), *(const WCHAR **)(a1 + 32), *(_QWORD *)(a1 + 152))) )
      {
        LOBYTE(v12) = 3;
        v8 = 1;
        LOBYTE(v11) = 1;
        sub_180581A98(&unk_1806D8FE0, v11, v12);
        if ( !*(_BYTE *)(a1 + 232) || !a3 )
        {
          if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 152), -1, L"systemRoot", -1, 1) == 2 )
          {
            v8 = sub_18002F8B8(a4);
          }
          else
          {
            if ( CompareStringOrdinal(*v9, -1, a4, -1, 1) == 2 )
              goto LABEL_29;
            v8 = 0;
          }
          goto LABEL_25;
        }
        ppszPath = 0LL;
        sub_180058D2C((void **)&ppszPath, 0LL);
        SHGetKnownFolderPath_0(&stru_1805FCEC8, 0, 0LL, &ppszPath);
        v13 = SHELL32_850(ppszPath, a3) & 4;
        if ( !(_DWORD)v13 || (((unsigned int)v13 - 1LL) & (unsigned int)v13) != 0 )
          v8 = 0;
        v14 = ppszPath;
      }
      else
      {
        if ( !a3 )
          goto LABEL_25;
        v15 = *(_BYTE *)(a1 + 193) != 0 ? 10 : 2;
        if ( ((unsigned int)SHELL32_850((WCHAR *)*v9, a3) & v15) == 0 )
        {
          v8 = 0;
          goto LABEL_26;
        }
        pv = 0LL;
        v16 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a2 + 136LL);
        sub_180058D2C(&pv, 0LL);
        v8 = v16(a2, *(_QWORD *)(a1 + 8), 0LL, &pv) >= 0 && (SHELL32_850((WCHAR *)pv, *v9) & 0xA) != 0;
        v14 = pv;
      }
      if ( v14 )
        CoTaskMemFree(v14);
LABEL_25:
      if ( v8 )
      {
LABEL_29:
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 260));
        return v8;
      }
LABEL_26:
      v9 += 3;
    }
  }
  return v8;
}
