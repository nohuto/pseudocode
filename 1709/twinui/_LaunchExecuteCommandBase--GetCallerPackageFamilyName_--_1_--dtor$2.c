/*
 * XREFs of _LaunchExecuteCommandBase::GetCallerPackageFamilyName_::_1_::dtor$2 @ 0x180113D9B
 * Callers:
 *     <none>
 * Callees:
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x18001BC60 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 */

void __fastcall LaunchExecuteCommandBase::GetCallerPackageFamilyName_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    ExperienceManagerUtils::CopyableHString::~CopyableHString(*(XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > **)(a2 + 112));
  }
}
