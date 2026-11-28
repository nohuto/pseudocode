/*
 * XREFs of sub_140024344 @ 0x140024344
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140033024 @ 0x140033024 (sub_140033024.c)
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_1400622F0 @ 0x1400622F0 (sub_1400622F0.c)
 *     sub_140064540 @ 0x140064540 (sub_140064540.c)
 *     sub_140066E84 @ 0x140066E84 (sub_140066E84.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140024B28 @ 0x140024B28 (sub_140024B28.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057514 @ 0x140057514 (sub_140057514.c)
 *     sub_14006EF8C @ 0x14006EF8C (sub_14006EF8C.c)
 *     sub_140070CB8 @ 0x140070CB8 (sub_140070CB8.c)
 */

__int64 __fastcall sub_140024344(
        __int64 a1,
        const WCHAR *a2,
        WCHAR *a3,
        int a4,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation,
        unsigned int a7)
{
  DWORD v10; // edi
  _QWORD *v11; // rcx
  unsigned int v12; // eax
  _QWORD *v13; // rcx
  unsigned int v14; // eax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // ecx
  void *v19; // r8
  int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // rbx
  wchar_t *v23; // rax
  DWORD LastError; // eax
  DWORD v25; // eax
  DWORD v27; // eax
  LPWSTR lpDesktop; // r8
  BOOL bInheritHandles[2]; // [rsp+80h] [rbp-90h]
  unsigned int v30; // [rsp+B8h] [rbp-58h] BYREF
  int v31; // [rsp+BCh] [rbp-54h]
  int v32; // [rsp+C0h] [rbp-50h]
  DWORD v33; // [rsp+C4h] [rbp-4Ch]
  wchar_t *String1; // [rsp+C8h] [rbp-48h] BYREF
  PWSTR Environment[8]; // [rsp+D0h] [rbp-40h] BYREF

  v30 = 0;
  Environment[0] = 0LL;
  v31 = 0;
  v32 = 0;
  String1 = 0LL;
  if ( lpStartupInfo->lpDesktop )
    goto LABEL_2;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 72) + 144LL) != 2 )
  {
    lpStartupInfo->lpDesktop = (LPWSTR)L"Winsta0\\Default";
    goto LABEL_2;
  }
  v14 = sub_140070CB8(0LL);
  v30 = v14;
  if ( v14 )
  {
    v15 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_60;
    }
    v16 = 50LL;
    goto LABEL_19;
  }
  if ( !wcsicmp(String1, L"Disconnected") || !wcsicmp(String1, L"Winlogon") )
  {
    sub_140009138((LPVOID *)&String1);
    v17 = *(_QWORD *)(a1 + 72);
    v18 = *(_DWORD *)(v17 + 144);
    v19 = 0LL;
    if ( v18 )
    {
      v20 = v18 - 1;
      if ( v20 )
      {
        if ( v20 == 1 )
          v19 = *(void **)(v17 + 120);
      }
      else
      {
        v19 = *(void **)(v17 + 112);
      }
    }
    else
    {
      v19 = *(void **)(v17 + 128);
    }
    v14 = sub_140070CB8(v19);
    v30 = v14;
    if ( v14 )
    {
      v15 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_60;
      }
      v16 = 51LL;
LABEL_19:
      sub_140055C28(v15[2], v16, &unk_14008B1C8, v14);
      goto LABEL_60;
    }
  }
  v32 = 1;
  v21 = -1LL;
  do
    ++v21;
  while ( String1[v21] );
  v22 = v21 + 9;
  v23 = (wchar_t *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2 * v22);
  lpStartupInfo->lpDesktop = (LPWSTR)v23;
  if ( !v23 )
  {
    v30 = 14;
    goto LABEL_60;
  }
  v30 = sub_1400221D0(v23, v22, L"Winsta0\\%s", String1);
LABEL_2:
  v10 = 0;
  v33 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(a1 + 136)) )
  {
LABEL_3:
    v11 = off_1400A5178;
    goto LABEL_4;
  }
  LastError = GetLastError();
  v10 = LastError;
  v33 = LastError;
  v11 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
    goto LABEL_3;
  }
LABEL_4:
  v30 = v10;
  if ( v10 )
  {
    if ( v11 != &off_1400A5178 && (*((_BYTE *)v11 + 28) & 0x20) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      sub_140055C28(v11[2], 52LL, &unk_14008B1C8, v10);
  }
  else
  {
    v31 = 1;
    v12 = sub_140024B28(a1, a7, Environment);
    v30 = v12;
    if ( !v12 )
    {
      v13 = off_1400A5178;
      goto LABEL_7;
    }
    v13 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 53LL, &unk_14008B1C8, v12);
      v13 = off_1400A5178;
    }
    if ( *(_DWORD *)(a1 + 152) )
    {
      v30 = 0;
LABEL_7:
      if ( v13 != &off_1400A5178 && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 4u )
        sub_14006EF8C(v13[2], 54, (unsigned int)&unk_14008B1C8, (_DWORD)a2, (__int64)a3, *(_QWORD *)(a1 + 216));
      if ( CreateProcessAsUserW(
             *(HANDLE *)(a1 + 136),
             a2,
             a3,
             0LL,
             0LL,
             0,
             a4 | 0x404,
             Environment[0],
             *(LPCWSTR *)(a1 + 216),
             lpStartupInfo,
             lpProcessInformation) )
      {
        ResumeThread(lpProcessInformation->hThread);
      }
      else
      {
        v25 = GetLastError();
        v30 = v25;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 55LL, &unk_14008B1C8, v25);
        }
      }
    }
  }
LABEL_60:
  if ( v31 == 1 && !RevertToSelf() )
  {
    v27 = GetLastError();
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 25LL, &unk_14008B1C8, v27);
    }
  }
  if ( Environment[0] )
    RtlDestroyEnvironment(Environment[0]);
  if ( v32 )
  {
    sub_140009138((LPVOID *)&String1);
    lpDesktop = lpStartupInfo->lpDesktop;
    if ( lpDesktop )
    {
      HeapFree(*(HANDLE *)(a1 + 8), 0, lpDesktop);
      lpStartupInfo->lpDesktop = 0LL;
    }
  }
  if ( v30 )
  {
    bInheritHandles[0] = 2;
    sub_140057514(*(_QWORD *)(a1 + 64), 2LL, 2147487654LL, 4LL, &v30, *(_QWORD *)bInheritHandles);
  }
  return v30;
}
