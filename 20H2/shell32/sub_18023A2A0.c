/*
 * XREFs of sub_18023A2A0 @ 0x18023A2A0
 * Callers:
 *     SHELL32_930 @ 0x18023A850 (SHELL32_930.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023A2A0(
        PCWSTR DosName,
        PUNICODE_STRING NtName,
        PRTL_RELATIVE_NAME_U RelativeName,
        __int64 a4,
        PWCH *a5)
{
  unsigned int v7; // edi

  v7 = 0;
  *a5 = 0LL;
  RtlInitUnicodeString(NtName, DosName);
  if ( RtlDosPathNameToRelativeNtPathName_U(DosName, NtName, 0LL, RelativeName) )
  {
    *a5 = NtName->Buffer;
    if ( RelativeName->RelativeName.Length )
      *NtName = RelativeName->RelativeName;
    else
      RelativeName->ContainingDirectory = 0LL;
    *(_DWORD *)a4 = 48;
    *(_QWORD *)(a4 + 8) = RelativeName->ContainingDirectory;
    *(_DWORD *)(a4 + 24) = 0;
    *(_QWORD *)(a4 + 16) = NtName;
    *(_QWORD *)(a4 + 32) = 0LL;
    *(_QWORD *)(a4 + 40) = 0LL;
  }
  else
  {
    return (unsigned int)-1073741766;
  }
  return v7;
}
