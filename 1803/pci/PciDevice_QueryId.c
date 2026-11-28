/*
 * XREFs of PciDevice_QueryId @ 0x1C003C300
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C0006170 (RtlStringCbPrintfExW.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     PciQueryCompatibleIDs @ 0x1C003CC00 (PciQueryCompatibleIDs.c)
 *     PciQueryHardwareIDs @ 0x1C003D110 (PciQueryHardwareIDs.c)
 *     PciQueryInstanceID @ 0x1C003D8F8 (PciQueryInstanceID.c)
 */

NTSTATUS __fastcall PciDevice_QueryId(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v5; // eax
  int v6; // eax
  NTSTATUS result; // eax
  unsigned int v8; // edi
  PVOID PoolWithTag; // rax
  PVOID v10; // rbx
  const wchar_t *v11; // r10
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-228h] BYREF
  size_t pcbRemaining; // [rsp+68h] [rbp-220h] BYREF
  wchar_t Src[256]; // [rsp+70h] [rbp-218h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  LODWORD(NumberOfBytes) = 512;
  if ( v3 )
  {
    v5 = v3 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
        {
          result = -1073741637;
          goto LABEL_12;
        }
        result = PciQueryInstanceID(a3, Src, &NumberOfBytes);
      }
      else
      {
        result = PciQueryCompatibleIDs(a3, Src, &NumberOfBytes);
      }
    }
    else
    {
      result = PciQueryHardwareIDs(a3, Src, &NumberOfBytes);
    }
LABEL_7:
    if ( result >= 0 )
      goto LABEL_8;
LABEL_12:
    *(_QWORD *)(a1 + 56) = 0LL;
    return result;
  }
  if ( (*(_BYTE *)(a3 + 1328) & 8) != 0 )
    v11 = L"PCI";
  else
    v11 = L"PCIP";
  result = RtlStringCbPrintfExW(
             Src,
             0x200uLL,
             0LL,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v11,
             *(unsigned __int16 *)(a3 + 32),
             *(unsigned __int16 *)(a3 + 34),
             *(_DWORD *)(a3 + 40),
             *(unsigned __int8 *)(a3 + 36));
  if ( result < 0 )
    goto LABEL_7;
  LODWORD(NumberOfBytes) = 514 - pcbRemaining;
LABEL_8:
  v8 = NumberOfBytes;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, (unsigned int)NumberOfBytes, 0x42696350u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return -1073741670;
  memmove(PoolWithTag, Src, v8);
  result = 0;
  *(_QWORD *)(a1 + 56) = v10;
  return result;
}
