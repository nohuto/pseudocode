/*
 * XREFs of sub_18043B5FC @ 0x18043B5FC
 * Callers:
 *     SHELL32_SHEncryptFile_0 @ 0x1803873C8 (SHELL32_SHEncryptFile_0.c)
 *     sub_180446428 @ 0x180446428 (sub_180446428.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043B54C @ 0x18043B54C (sub_18043B54C.c)
 *     sub_18043B8A4 @ 0x18043B8A4 (sub_18043B8A4.c)
 *     sub_18043BC24 @ 0x18043BC24 (sub_18043BC24.c)
 */

__int64 __fastcall sub_18043B5FC(__int64 a1, __int64 a2)
{
  int v2; // r12d
  int v5; // ebx
  bool v6; // zf
  HANDLE CurrentProcess; // rax
  HANDLE v8; // rdi
  void *v9; // rbx
  HANDLE v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // edi
  unsigned int *v16; // r15
  int CurrentKey; // eax
  bool v18; // cc
  LPVOID v19; // rax
  _DWORD *v20; // rdx
  unsigned int v22; // [rsp+40h] [rbp-20h] BYREF
  int v23; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v25[8]; // [rsp+50h] [rbp-10h] BYREF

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
    goto LABEL_29;
  }
  LeaveCriticalSection(&stru_1806D82F8);
  if ( TargetHandle )
  {
    v5 = sub_18043B8A4();
    if ( v5 >= 0 )
    {
      v5 = sub_18043B54C(a1, (int *)&v22, &v23);
      if ( v5 >= 0 )
      {
        if ( (unsigned int)sub_18043BC24(v22, v11, v12) )
          v5 = -2147024891;
      }
    }
    goto LABEL_27;
  }
  v5 = sub_18043B54C(a1, (int *)&v22, &v23);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)sub_18043BC24(v22, v13, v14) )
    {
      v15 = v23;
      if ( v23 || (v5 = EfsUIUtilSelectCard(a2), v5 >= 0) )
      {
        v16 = (unsigned int *)(a1 + 8);
        *(_DWORD *)(a1 + 8) = 0;
        CurrentKey = EfsUtilGetCurrentKey(0LL, a1 + 8, v25, 0LL);
        if ( *(_DWORD *)(a1 + 8) )
        {
          v19 = sub_180040F50(*v16);
          *(_QWORD *)(a1 + 16) = v19;
          v20 = (_DWORD *)(a1 + 8);
          if ( !v19 )
          {
            *v20 = 0;
            v5 = -2147024882;
            goto LABEL_27;
          }
          CurrentKey = EfsUtilGetCurrentKey(v19, v20, v25, 0LL);
          v18 = CurrentKey <= 0;
          if ( !CurrentKey )
          {
            if ( !v15 )
              goto LABEL_27;
            CurrentKey = EfsUIUtilPromptForPinDialog(a2, 0LL, *(_QWORD *)(a1 + 16), *v16);
            goto LABEL_26;
          }
        }
        else
        {
          v18 = CurrentKey <= 0;
        }
        if ( !v18 )
        {
          v5 = (unsigned __int16)CurrentKey | 0x80070000;
          goto LABEL_27;
        }
LABEL_26:
        v5 = CurrentKey;
      }
    }
  }
LABEL_27:
  if ( !v2 )
    goto LABEL_30;
  SetEvent(hSourceHandle);
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D82F8);
  CloseHandle(hSourceHandle);
  hSourceHandle = 0LL;
LABEL_29:
  LeaveCriticalSection(&stru_1806D82F8);
LABEL_30:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return (unsigned int)v5;
}
