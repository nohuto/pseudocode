/*
 * XREFs of sub_18043BA40 @ 0x18043BA40
 * Callers:
 *     SHELL32_SHEncryptFile_0 @ 0x1803873C8 (SHELL32_SHEncryptFile_0.c)
 *     sub_180446334 @ 0x180446334 (sub_180446334.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043B8A4 @ 0x18043B8A4 (sub_18043B8A4.c)
 *     sub_18043B960 @ 0x18043B960 (sub_18043B960.c)
 */

__int64 __fastcall sub_18043BA40(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v5; // ebx
  bool v6; // zf
  HANDLE CurrentProcess; // rax
  HANDLE v8; // rdi
  void *v9; // rbx
  HANDLE v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  TargetHandle = 0LL;
  if ( !a2 )
    return (unsigned int)-2147024891;
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D82F8);
  if ( hSourceHandle )
  {
    CurrentProcess = GetCurrentProcess();
    v8 = hSourceHandle;
    v9 = CurrentProcess;
    v10 = GetCurrentProcess();
    v6 = !DuplicateHandle(v10, v8, v9, &TargetHandle, 0, 0, 2u);
  }
  else
  {
    v2 = 1;
    hSourceHandle = CreateEventW(0LL, 1, 0, 0LL);
    v6 = hSourceHandle == 0LL;
  }
  if ( v6 )
  {
    v5 = sub_180036360();
  }
  else
  {
    LeaveCriticalSection(&stru_1806D82F8);
    if ( TargetHandle )
    {
      v5 = sub_18043B8A4(v11, TargetHandle);
      if ( v5 >= 0 )
      {
        v5 = sub_18043B960((__int64 *)a1, &v13);
        if ( v5 >= 0 )
        {
          if ( v13 )
            v5 = -2147024891;
        }
      }
    }
    else
    {
      v5 = sub_18043B960((__int64 *)a1, &v13);
      if ( v5 >= 0 && v13 )
        v5 = EfsUIUtilPromptForPinDialog(a2, 0LL, *(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 8));
    }
    if ( !v2 )
      goto LABEL_19;
    SetEvent(hSourceHandle);
    sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D82F8);
    CloseHandle(hSourceHandle);
    hSourceHandle = 0LL;
  }
  LeaveCriticalSection(&stru_1806D82F8);
LABEL_19:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return (unsigned int)v5;
}
