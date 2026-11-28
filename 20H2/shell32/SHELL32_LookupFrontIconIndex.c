/*
 * XREFs of SHELL32_LookupFrontIconIndex @ 0x1800A8D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800367CC @ 0x1800367CC (sub_1800367CC.c)
 *     sub_1800A8E64 @ 0x1800A8E64 (sub_1800A8E64.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18026DFC8 @ 0x18026DFC8 (sub_18026DFC8.c)
 */

__int64 __fastcall SHELL32_LookupFrontIconIndex(const WCHAR *a1, unsigned int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rbx
  __int64 v11; // rbp
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ebx
  _RTL_CRITICAL_SECTION *v16; // rax
  _DWORD *v18; // rbx
  char v19[16]; // [rsp+30h] [rbp-48h] BYREF
  char v20[16]; // [rsp+40h] [rbp-38h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v18 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v18 == GetCurrentThreadId()) )
  {
    v10 = qword_1806D71A8;
    if ( qword_1806D71A8 )
    {
      if ( (qword_1806DA480 & 0x1000000) != 0 )
        sub_1800C9170(v8, &unk_1806038D8, v9, 1LL, v19);
      v11 = sub_1800367CC((__int64 (__fastcall *)(__int64, WCHAR *))sub_18008F760, v10[7], a1);
      v12 = sub_1800A8E64(v10 + 1, v11, a2, a3);
      LOBYTE(v8) = BYTE3(qword_1806DA480);
      v15 = v12;
      if ( (qword_1806DA480 & 0x1000000) != 0 )
      {
        sub_1800C9170(v8, &unk_180603968, v14, 1LL, v20);
        LOBYTE(v8) = BYTE3(qword_1806DA480);
      }
      if ( v15 == -1 && (v8 & 1) != 0 )
        sub_18026DFC8(v8, v13, v11, a2);
      v7 = v15;
    }
  }
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v16);
  return v7;
}
