/*
 * XREFs of ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x18020D338
 * Callers:
 *     _lambda_2998a484fcd7d742033ed970065ccf76_::operator() @ 0x18020C7DC (_lambda_2998a484fcd7d742033ed970065ccf76_--operator().c)
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18020ABC0 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 __fastcall CSingleViewShellExperience::LaunchCore(
        CSingleViewShellExperience *this,
        HSTRING *a2,
        const WCHAR *a3)
{
  int v3; // edi
  char *StringRawBuffer; // rax
  unsigned int v7; // esi
  int v8; // eax

  v3 = *((_DWORD *)this + 33);
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(*a2, 0LL);
  v7 = 0;
  v8 = ActivateApplicationForExperienceWithPropertySet(
         StringRawBuffer,
         a3,
         (unsigned __int64)L"ShellExperience" & -(__int64)((v3 & 2) != 0),
         0LL,
         (v3 & 2) == 0,
         (__int64)this + 56);
  if ( v8 < 0 )
    return (unsigned int)v8;
  return v7;
}
