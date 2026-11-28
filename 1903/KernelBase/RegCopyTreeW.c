/*
 * XREFs of RegCopyTreeW @ 0x1800D5F40
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x180030720 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     DuplicateKey @ 0x1800D58D0 (DuplicateKey.c)
 */

LSTATUS __stdcall RegCopyTreeW(HKEY hKeySrc, LPCWSTR lpSubKey, HKEY hKeyDest)
{
  __int64 v6; // r15
  HKEY *Heap; // rax
  HKEY *v8; // rbx
  WCHAR *v10; // r13
  LSTATUS v11; // edi
  LSTATUS v12; // esi
  int v13; // r12d
  HKEY *v14; // r14
  DWORD v15; // edx
  HKEY v16; // rcx
  LSTATUS v17; // eax
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdi
  HKEY *v21; // r14
  DWORD cchName[4]; // [rsp+40h] [rbp-38h] BYREF
  int v23; // [rsp+98h] [rbp+20h]

  v23 = 0;
  v6 = 0LL;
  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v8 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  v10 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  v11 = 8;
  if ( !v10 )
    goto LABEL_30;
  v8[1] = hKeyDest;
  if ( lpSubKey && *lpSubKey )
  {
    v12 = RegOpenKeyExInternalW(hKeySrc, lpSubKey, 8u, 0x2000000u, v8, 0LL);
    if ( v12 )
      goto LABEL_26;
    hKeySrc = *v8;
  }
  else
  {
    *v8 = hKeySrc;
  }
  v12 = DuplicateKey(hKeySrc, hKeyDest, 0LL, 0LL, 0LL);
  if ( v12 )
    goto LABEL_23;
  v13 = 1;
  v14 = v8;
  while ( 1 )
  {
    v15 = *((_DWORD *)v14 + 4);
    v16 = *v14;
    *((_DWORD *)v14 + 4) = v15 + 1;
    cchName[0] = 256;
    v17 = RegEnumKeyExW(v16, v15, v10, cchName, 0LL, 0LL, 0LL, 0LL);
    v12 = v17;
    if ( v17 == 259 )
    {
      if ( v6 > 0 )
      {
        RegCloseKey(*v14);
        RegCloseKey(v14[1]);
        *v14 = 0LL;
        v14[1] = 0LL;
        *((_DWORD *)v14 + 4) = 0;
      }
      v12 = 0;
      v18 = -24LL;
      v19 = -1LL;
      goto LABEL_19;
    }
    if ( v17 )
      goto LABEL_22;
    if ( v13 >= 512 )
      break;
    v10[cchName[0]] = 0;
    v12 = DuplicateKey(*v14, v14[1], v10, &v8[3 * v13], &v8[3 * v13 + 1]);
    if ( v12 )
      goto LABEL_22;
    v18 = 24LL;
    v19 = 1LL;
LABEL_19:
    v23 += v19;
    v13 += v19;
    v14 = (HKEY *)((char *)v14 + v18);
    v6 += v19;
    if ( v6 < 0 )
      goto LABEL_26;
  }
  v12 = 8;
LABEL_22:
  LODWORD(v6) = v23;
LABEL_23:
  v20 = (int)v6;
  if ( (int)v6 > 0 )
  {
    v21 = &v8[3 * (int)v6];
    do
    {
      RegCloseKey(*v21);
      RegCloseKey(v21[1]);
      --v20;
      v21 -= 3;
    }
    while ( v20 > 0 );
  }
LABEL_26:
  if ( lpSubKey )
  {
    if ( *lpSubKey )
      RegCloseKey(*v8);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v11 = v12;
LABEL_30:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return v11;
}
