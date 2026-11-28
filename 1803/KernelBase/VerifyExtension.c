/*
 * XREFs of VerifyExtension @ 0x1800CD03C
 * Callers:
 *     EnumerateExtensionNames @ 0x1800CD100 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CD350 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800CD9B0 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x1800CDC30 (GetExtensionProperty2.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x1800CDEC0 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 *     SetExtensionProperty @ 0x1800CDF20 (SetExtensionProperty.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180041190 (CompareStringOrdinal.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall VerifyExtension(LPCWCH lpString1, __int64 a2)
{
  LPCWCH *v5; // rbx
  __int128 v6; // [rsp+30h] [rbp-38h]
  _QWORD v7[4]; // [rsp+40h] [rbp-28h] BYREF
  char v8; // [rsp+60h] [rbp-8h] BYREF

  if ( !lpString1 )
    return 0;
  v7[0] = L"windows.protocol";
  v5 = (LPCWCH *)v7;
  v7[1] = IsProtocolNameValid;
  v7[2] = L"windows.fileTypeAssociation";
  v7[3] = IsFileTypeNameValid;
  while ( 1 )
  {
    v6 = *(_OWORD *)v5;
    if ( CompareStringOrdinal(lpString1, -1, *v5, -1, 1) == 2 )
      break;
    v5 += 2;
    if ( v5 == (LPCWCH *)&v8 )
      return 0;
  }
  if ( a2 )
    return (*((__int64 (__fastcall **)(__int64))&v6 + 1))(a2);
  else
    return 1;
}
