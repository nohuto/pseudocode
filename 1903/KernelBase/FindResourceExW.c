/*
 * XREFs of FindResourceExW @ 0x18001EDC0
 * Callers:
 *     GetStringTableEntry @ 0x18001EA90 (GetStringTableEntry.c)
 *     FindResourceW @ 0x18001EDA0 (FindResourceW.c)
 * Callees:
 *     BaseDllMapResourceIdW @ 0x18001EF20 (BaseDllMapResourceIdW.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x18007C540 (BaseDllFreeResourceId.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

HRSRC __stdcall FindResourceExW(HMODULE hModule, LPCWSTR lpType, LPCWSTR lpName, WORD wLanguage)
{
  NTSTATUS Resource_U; // edx
  int v9; // [rsp+20h] [rbp-48h]
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+28h] [rbp-40h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+30h] [rbp-38h] BYREF

  ResourceDataEntry = 0LL;
  ResourceInfo.Name = 0LL;
  ResourceInfo.Type = BaseDllMapResourceIdW(lpType);
  if ( ResourceInfo.Type == -1LL || (ResourceInfo.Name = BaseDllMapResourceIdW(lpName), ResourceInfo.Name == -1LL) )
  {
    Resource_U = -1073741811;
    v9 = -1073741811;
  }
  else
  {
    ResourceInfo.Language = wLanguage;
    ResourceDataEntry = 0LL;
    if ( !hModule )
      hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    Resource_U = LdrFindResource_U(hModule, &ResourceInfo, 3u, &ResourceDataEntry);
    v9 = Resource_U;
  }
  if ( ResourceInfo.Type - 0x10000 <= 0xFFFFFFFFFFFEFFFEuLL )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)ResourceInfo.Type);
    Resource_U = v9;
  }
  if ( ResourceInfo.Name - 0x10000 <= 0xFFFFFFFFFFFEFFFEuLL )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)ResourceInfo.Name);
    Resource_U = v9;
  }
  if ( Resource_U >= 0 )
    return (HRSRC)ResourceDataEntry;
  BaseSetLastNTError((unsigned int)Resource_U);
  return 0LL;
}
