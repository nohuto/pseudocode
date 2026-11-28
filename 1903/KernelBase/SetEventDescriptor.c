/*
 * XREFs of SetEventDescriptor @ 0x1800DEFE4
 * Callers:
 *     LogRuntimeCreatePackageFamilyRegistryError @ 0x1800DE858 (LogRuntimeCreatePackageFamilyRegistryError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x1800DE964 (LogRuntimeDestroyPackageFamilyRegistryEnumerateError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800DEA6C (LogRuntimeDestroyPackageFamilyRegistryError.c)
 *     LogRuntimePackageFamilyRegistryCorrupt @ 0x1800DEB78 (LogRuntimePackageFamilyRegistryCorrupt.c)
 *     LogRuntimePackageFamilyRegistryCorruptCannotRepair @ 0x1800DEC58 (LogRuntimePackageFamilyRegistryCorruptCannotRepair.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800DED38 (LogRuntimeRegOpenCurrentUserError.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800463B0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall SetEventDescriptor(__int64 a1, const unsigned __int16 *a2)
{
  const wchar_t *v2; // rbx
  __int64 v3; // r11
  __int64 result; // rax
  unsigned __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v2 = a2;
  if ( (int)StringCchLengthW(a2, 0x7FFFFFFFLL, &v5) < 0 )
  {
    result = 34LL;
    v2 = L"<String too big>";
  }
  else
  {
    result = (unsigned int)(2 * v5 + 2);
  }
  *(_QWORD *)v3 = v2;
  *(_DWORD *)(v3 + 8) = result;
  *(_DWORD *)(v3 + 12) = 0;
  return result;
}
