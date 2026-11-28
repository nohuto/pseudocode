/*
 * XREFs of ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x1801AF0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801B0D44 (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801B0E38 (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 */

__int64 __fastcall CContactManagerBroker::IsShowContactCardSupported(CContactManagerBroker *this, unsigned __int8 *a2)
{
  int ItsCurrentWindowAsHost; // ebx
  __int64 v4; // rdx
  int ContactCardExperience; // eax
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND v11; // [rsp+38h] [rbp+10h] BYREF
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v12; // [rsp+40h] [rbp+18h] BYREF

  if ( !a2 )
  {
    ItsCurrentWindowAsHost = -2147024809;
    v4 = 51LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)ItsCurrentWindowAsHost);
    return (unsigned int)ItsCurrentWindowAsHost;
  }
  v11 = 0LL;
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(0LL, &v11);
  if ( ItsCurrentWindowAsHost < 0 )
  {
    v4 = 55LL;
    goto LABEL_3;
  }
  v12 = 0LL;
  ContactCardExperience = CContactManagerBroker::_GetContactCardExperience(v11, &v12);
  v7 = v12;
  v8 = ContactCardExperience;
  if ( ContactCardExperience >= 0 )
  {
    ContactCardExperience = (*(__int64 (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *, unsigned __int8 *))(*(_QWORD *)v12 + 48LL))(
                              v12,
                              a2);
    v8 = ContactCardExperience;
    if ( ContactCardExperience >= 0 )
    {
      v8 = 0;
      goto LABEL_12;
    }
    v9 = 62LL;
  }
  else
  {
    v9 = 59LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
    (const char *)(unsigned int)ContactCardExperience);
LABEL_12:
  if ( v7 )
    (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
