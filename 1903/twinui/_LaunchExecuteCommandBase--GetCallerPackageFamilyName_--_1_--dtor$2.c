/*
 * XREFs of _LaunchExecuteCommandBase::GetCallerPackageFamilyName_::_1_::dtor$2 @ 0x1800DBB02
 * Callers:
 *     <none>
 * Callees:
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x1800418B0 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 */

void __fastcall LaunchExecuteCommandBase::GetCallerPackageFamilyName_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~1u;
    ExperienceManagerUtils::CopyableHString::~CopyableHString(*(XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > **)(a2 + 112));
  }
}
