/*
 * XREFs of sub_1400372D0 @ 0x1400372D0
 * Callers:
 *     sub_14000AF50 @ 0x14000AF50 (sub_14000AF50.c)
 * Callees:
 *     sub_140036D2C @ 0x140036D2C (sub_140036D2C.c)
 *     sub_140036E24 @ 0x140036E24 (sub_140036E24.c)
 *     sub_140036EAC @ 0x140036EAC (sub_140036EAC.c)
 *     sub_140037004 @ 0x140037004 (sub_140037004.c)
 *     sub_1400370B0 @ 0x1400370B0 (sub_1400370B0.c)
 *     sub_14003753C @ 0x14003753C (sub_14003753C.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140053040 @ 0x140053040 (sub_140053040.c)
 *     sub_140053064 @ 0x140053064 (sub_140053064.c)
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 */

__int64 __fastcall sub_1400372D0(_WORD *a1, __int64 a2)
{
  WCHAR *v2; // rbx
  unsigned int v3; // esi
  HANDLE ProcessHeap; // rax
  int v5; // r12d
  _WORD *v6; // rax
  int v7; // r14d
  __int64 v8; // r15
  HKEY *v9; // rcx
  const WCHAR *v10; // rdx
  HKEY v11; // rcx
  LSTATUS v12; // eax
  NTSTATUS v13; // eax
  __int64 v14; // rdi
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+48h] [rbp-28h]
  LPWSTR *p_lpName; // [rsp+50h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-18h] BYREF
  char v20; // [rsp+60h] [rbp-10h]
  _WORD *cchName; // [rsp+B0h] [rbp+40h] BYREF
  LPWSTR lpName; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+58h] BYREF

  cchName = a1;
  v17 = -1;
  v16 = 0LL;
  v2 = 0LL;
  lpName = 0LL;
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_35;
  }
  v3 = sub_140037004((__int64)&v16, a2, a2);
  if ( v3 )
  {
LABEL_35:
    v5 = v3;
LABEL_36:
    v3 = v5;
    goto LABEL_37;
  }
  ProcessHeap = GetProcessHeap();
  v5 = 8;
  v6 = HeapAlloc(ProcessHeap, 8u, 0x406uLL);
  if ( v6 )
  {
    *v6 = 0;
    v6[514] = 0;
  }
  cchName = v6;
  sub_140036EAC(&lpName, &cchName);
  if ( cchName )
    sub_140038BF0(cchName);
  v2 = lpName;
  if ( !lpName )
    goto LABEL_36;
  v7 = v17;
  v8 = v16;
  while ( 1 )
  {
    if ( v7 < 0 )
      goto LABEL_37;
    v9 = v8 ? (HKEY *)(v8 + 16LL * v7) : 0LL;
    if ( !v9 )
      break;
    lpName = 0LL;
    v10 = (const WCHAR *)v9[1];
    v11 = *v9;
    p_lpName = &lpName;
    phkResult = 0LL;
    v20 = 1;
    v3 = RegOpenKeyExW(v11, v10, 8u, 0x2000000u, &phkResult);
    sub_140053040(&p_lpName);
    if ( v3 )
      goto LABEL_32;
    LODWORD(cchName) = 514;
    v12 = RegEnumKeyExW((HKEY)lpName, 0, v2, (LPDWORD)&cchName, 0LL, 0LL, 0LL, 0LL);
    v3 = v12;
    if ( v12 == 259 )
    {
      v13 = NtDeleteKey(lpName);
      v3 = RtlNtStatusToDosError(v13);
      if ( v3 )
        goto LABEL_32;
      if ( v7 > 0 )
      {
        v14 = v8 + 16LL * v7;
        sub_14003753C(v14 + 8, 0LL);
        sub_140055BA8(v14, 0LL);
      }
      v17 = --v7;
    }
    else
    {
      if ( v12 )
        goto LABEL_32;
      if ( (unsigned int)cchName >= 0x202 )
      {
        v3 = 1359;
        goto LABEL_32;
      }
      v2[(unsigned int)cchName] = 0;
      sub_140036D2C(&v23, (char *)v2, 0xFFFFFFFFFFFFFFFFuLL);
      if ( !v23 )
      {
        v3 = 8;
LABEL_32:
        sub_140053064(&lpName);
        goto LABEL_37;
      }
      v3 = sub_1400370B0(&v16, &lpName, &v23);
      if ( v3 )
      {
        if ( v23 )
          sub_140038BF0(v23);
        goto LABEL_32;
      }
      if ( v23 )
        sub_140038BF0(v23);
      v8 = v16;
      v7 = v17;
    }
    sub_140053064(&lpName);
  }
  v3 = 1359;
LABEL_37:
  if ( v2 )
    sub_140038BF0(v2);
  sub_140036E24(&v16);
  return v3;
}
