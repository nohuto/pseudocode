/*
 * XREFs of ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180226AB8
 * Callers:
 *     _lambda_57aa3e92036d8099e639386d4804eb50_::operator() @ 0x1802260CC (_lambda_57aa3e92036d8099e639386d4804eb50_--operator().c)
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1802242FC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 __fastcall CSingleViewShellExperience::LaunchCore(
        CSingleViewShellExperience *this,
        const Microsoft::WRL::Wrappers::HString *aumid,
        HSTRING__ **args)
{
  CSingleViewShellExperience::Flags flags; // edi
  wchar_t *StringRawBuffer; // rax
  unsigned int v7; // esi
  int v8; // eax

  flags = this->_flags;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(aumid->hstr_, 0LL);
  v7 = 0;
  v8 = ActivateApplicationForExperienceWithPropertySet(
         StringRawBuffer,
         args,
         (const wchar_t *)((unsigned __int64)L"ShellExperience" & -(__int64)((flags & 2) != 0)),
         0LL,
         (ActivateApplicationForExperienceOptions)((flags & 2) == 0),
         &this->_pid);
  if ( v8 < 0 )
    return (unsigned int)v8;
  return v7;
}
