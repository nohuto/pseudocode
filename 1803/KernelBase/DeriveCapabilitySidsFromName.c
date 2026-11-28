/*
 * XREFs of DeriveCapabilitySidsFromName @ 0x1800E0630
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 */

BOOL __cdecl DeriveCapabilitySidsFromName(
        LPCWSTR CapName,
        PSID **CapabilityGroupSids,
        DWORD *CapabilityGroupSidCount,
        PSID **CapabilitySids,
        DWORD *CapabilitySidCount)
{
  BOOL v8; // ebx
  PSID *v9; // rdi
  HLOCAL v10; // rbp
  HLOCAL v11; // rax
  void *v12; // rsi
  int v13; // eax
  PSID *v14; // rax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v8 = 1;
  v9 = 0LL;
  RtlInitUnicodeString(&UnicodeString, CapName);
  v10 = LocalAlloc(0x40u, 0x30uLL);
  if ( !v10 )
    return 0;
  v11 = LocalAlloc(0x40u, 0x2CuLL);
  v12 = v11;
  if ( v11 )
  {
    v13 = RtlDeriveCapabilitySidsFromName(&UnicodeString, v11, v10);
    if ( v13 >= 0 )
    {
      v9 = (PSID *)LocalAlloc(0x40u, 8uLL);
      if ( v9 )
      {
        v14 = (PSID *)LocalAlloc(0x40u, 8uLL);
        if ( v14 )
        {
          *v9 = v12;
          v12 = 0LL;
          *v14 = v10;
          v10 = 0LL;
          *CapabilityGroupSidCount = 1;
          *CapabilitySidCount = 1;
          *CapabilityGroupSids = v9;
          v9 = 0LL;
          *CapabilitySids = v14;
          goto LABEL_10;
        }
      }
    }
    else
    {
      BaseSetLastNTError(v13);
    }
  }
  v8 = 0;
LABEL_10:
  if ( v10 )
    LocalFree(v10);
  if ( v12 )
    LocalFree(v12);
  if ( v9 )
    LocalFree(v9);
  return v8;
}
