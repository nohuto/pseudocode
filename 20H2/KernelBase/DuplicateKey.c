/*
 * XREFs of DuplicateKey @ 0x18008C234
 * Callers:
 *     RegCopyTreeW @ 0x18008BFB0 (RegCopyTreeW.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x180031550 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180032800 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180034800 (RegSetValueExW.c)
 *     RegSetKeySecurity @ 0x1800627C0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180063A10 (RegGetKeySecurity.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

LSTATUS __fastcall DuplicateKey(HKEY a1, HKEY a2, const WCHAR *a3, HKEY *a4, HKEY *a5)
{
  WCHAR *v6; // r13
  WCHAR *v7; // r12
  PVOID v8; // r14
  LPWSTR v9; // r15
  LSTATUS result; // eax
  int KeySecurity; // ebx
  int v12; // eax
  char v13; // al
  DWORD v14; // edi
  DWORD v15; // edi
  PVOID v16; // rax
  void *v17; // r14
  DWORD v18; // eax
  struct _PEB *v19; // rcx
  PVOID ProcessHeap; // rcx
  DWORD v21; // eax
  SIZE_T v22; // r8
  DWORD v23; // esi
  DWORD v24; // r14d
  DWORD v25; // r15d
  const WCHAR *v26; // rcx
  DWORD v27; // r9d
  const WCHAR *v28; // rdi
  DWORD v29; // eax
  WCHAR *Heap; // rax
  WCHAR *v31; // rax
  DWORD v32; // ecx
  int inited; // eax
  DWORD cchClass; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v35; // [rsp+68h] [rbp-98h]
  DWORD v36; // [rsp+70h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-88h] BYREF
  DWORD cbMaxValueLen; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+84h] [rbp-7Ch] BYREF
  LPWSTR lpValueName; // [rsp+88h] [rbp-78h]
  HKEY v41; // [rsp+90h] [rbp-70h] BYREF
  DWORD cbMaxClassLen; // [rsp+98h] [rbp-68h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+9Ch] [rbp-64h] BYREF
  DWORD cchValueName; // [rsp+A0h] [rbp-60h] BYREF
  DWORD cbData; // [rsp+A4h] [rbp-5Ch] BYREF
  LPBYTE lpData; // [rsp+A8h] [rbp-58h]
  DWORD cValues; // [rsp+B0h] [rbp-50h] BYREF
  DWORD Type; // [rsp+B4h] [rbp-4Ch] BYREF
  PVOID P; // [rsp+B8h] [rbp-48h]
  HKEY *v50; // [rsp+C0h] [rbp-40h]
  HKEY *v51; // [rsp+C8h] [rbp-38h]
  _UNICODE_STRING String2; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  char KeyInformation[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v55; // [rsp+F4h] [rbp-Ch]

  v50 = a4;
  P = 0LL;
  v51 = a5;
  v6 = 0LL;
  v35 = a3;
  v7 = 0LL;
  lpData = 0LL;
  v8 = 0LL;
  lpValueName = 0LL;
  v9 = 0LL;
  hKey = 0LL;
  v41 = 0LL;
  if ( a3 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    result = RegOpenKeyExInternalW(a1, a3, 8u, 0x2000000u, &hKey, 0LL);
    if ( result )
      return result;
    a1 = hKey;
  }
  else
  {
    hKey = a1;
  }
  KeySecurity = RegQueryInfoKeyW(
                  a1,
                  0LL,
                  &cchClass,
                  0LL,
                  0LL,
                  0LL,
                  &cbMaxClassLen,
                  &cValues,
                  &cbMaxValueNameLen,
                  &cbMaxValueLen,
                  &cbSecurityDescriptor,
                  0LL);
  if ( KeySecurity )
    goto LABEL_52;
  v12 = NtQueryKey(hKey, KeyFlagsInformation, KeyInformation, 0xCu, &cbMaxClassLen);
  if ( v12 < 0 )
  {
    KeySecurity = RtlNtStatusToDosError(v12);
    goto LABEL_52;
  }
  v13 = v55;
  if ( (v55 & 2) != 0 )
  {
    KeySecurity = 87;
    goto LABEL_52;
  }
  v14 = cchClass;
  if ( cchClass )
  {
    ++cchClass;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v14 + 1));
    v6 = Heap;
    if ( !Heap )
      goto LABEL_62;
    KeySecurity = RegQueryInfoKeyW(hKey, Heap, &cchClass, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( KeySecurity )
      goto LABEL_52;
    v14 = cchClass;
    v6[cchClass] = 0;
    v13 = v55;
  }
  if ( v35 )
  {
    v15 = 0;
    KeySecurity = RegCreateKeyExInternalW((__int64)a2, v35, 0, v6, v13 & 1, 0x2000000u, 0LL, &v41, 0LL, 0LL);
    if ( !KeySecurity )
    {
LABEL_10:
      if ( !cbSecurityDescriptor )
      {
LABEL_14:
        v18 = cbMaxValueLen;
        v19 = NtCurrentPeb();
        if ( !cbMaxValueLen )
          v18 = 2;
        ProcessHeap = v19->ProcessHeap;
        cbMaxValueLen = v18;
        lpData = (LPBYTE)RtlAllocateHeap(ProcessHeap, 0, v18);
        if ( lpData )
        {
          v21 = cbMaxValueNameLen + 2;
          cbMaxValueNameLen = v21;
          if ( v21 >= 2 && v21 + 1 >= v21 )
          {
            v22 = 2LL * (v21 + 1);
            if ( v22 > 2 )
            {
              lpValueName = (LPWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
              v9 = lpValueName;
              if ( lpValueName )
              {
                v23 = cValues;
                if ( cValues )
                {
                  v24 = cbMaxValueLen;
                  v25 = cbMaxValueNameLen;
                  while ( 1 )
                  {
                    cchValueName = v25;
                    cbData = v24;
                    KeySecurity = RegEnumValueW(hKey, v15, lpValueName, &cchValueName, 0LL, &Type, lpData, &cbData);
                    if ( KeySecurity )
                      goto LABEL_52;
                    v26 = lpValueName;
                    v27 = Type;
                    lpValueName[cchValueName] = 0;
                    KeySecurity = RegSetValueExW(v41, v26, 0, v27, lpData, cbData);
                    if ( KeySecurity )
                      goto LABEL_52;
                    if ( ++v15 >= v23 )
                    {
                      v9 = lpValueName;
                      break;
                    }
                  }
                }
LABEL_27:
                v28 = v35;
LABEL_28:
                if ( v7 )
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
                v8 = P;
                goto LABEL_31;
              }
            }
          }
        }
        goto LABEL_62;
      }
      v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbSecurityDescriptor);
      P = v16;
      v17 = v16;
      if ( v16 )
      {
        KeySecurity = RegGetKeySecurity(hKey, 4u, v16, &cbSecurityDescriptor);
        if ( KeySecurity )
          goto LABEL_52;
        KeySecurity = RegSetKeySecurity(v41, 4u, v17);
        if ( KeySecurity )
          goto LABEL_52;
        goto LABEL_14;
      }
LABEL_62:
      KeySecurity = 8;
    }
LABEL_52:
    v28 = v35;
    if ( v35 )
    {
      if ( hKey )
        RegCloseKey(hKey);
      if ( v41 )
        RegCloseKey(v41);
    }
    v9 = lpValueName;
    goto LABEL_28;
  }
  v41 = a2;
  KeySecurity = RegQueryInfoKeyW(a2, 0LL, &v36, 0LL, 0LL, 0LL, &cbMaxClassLen, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !KeySecurity )
  {
    v29 = v36;
    if ( v14 )
    {
      v15 = 0;
    }
    else
    {
      v15 = 0;
      if ( !v36 )
        goto LABEL_10;
    }
    ++v36;
    v31 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v29 + 1));
    v7 = v31;
    if ( v31 )
    {
      KeySecurity = RegQueryInfoKeyW(v41, v31, &v36, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( KeySecurity )
        goto LABEL_27;
      v32 = v36;
      v7[v36] = 0;
      if ( cchClass != v32 )
        goto LABEL_70;
      inited = RtlInitUnicodeStringEx(&DestinationString, v6);
      if ( inited < 0 || (inited = RtlInitUnicodeStringEx(&String2, v7), inited < 0) )
      {
        KeySecurity = RtlNtStatusToDosError(inited);
        goto LABEL_27;
      }
      if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      {
LABEL_70:
        KeySecurity = 87;
        goto LABEL_27;
      }
      goto LABEL_10;
    }
    KeySecurity = 8;
  }
  v28 = v35;
LABEL_31:
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( lpData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpData);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( v28 )
  {
    if ( !KeySecurity )
    {
      *v50 = hKey;
      *v51 = v41;
    }
  }
  return KeySecurity;
}
