/*
 * XREFs of wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x180113330
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x180114AD0 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18006507C (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x180113A88 (--1ShellExperienceListener@@QEAA@XZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(__int64 *a1)
{
  __int64 v1; // r14
  ShellExperienceListener *v2; // rdi
  __int64 v3; // rsi
  ShellExperienceListener *v4; // rbx

  v1 = *a1;
  v2 = *(ShellExperienceListener **)(*a1 + 224);
  v3 = *(_QWORD *)a1[1] + 40LL;
  if ( (ShellExperienceListener *)v3 != v2 )
  {
    do
    {
      ShellExperienceListener::operator=(v3 - 40, v3);
      v3 += 40LL;
    }
    while ( (ShellExperienceListener *)v3 != v2 );
    v2 = *(ShellExperienceListener **)(v1 + 224);
  }
  v4 = (ShellExperienceListener *)((char *)v2 - 40);
  do
  {
    ShellExperienceListener::~ShellExperienceListener(v4);
    v4 = (ShellExperienceListener *)((char *)v4 + 40);
  }
  while ( v4 != v2 );
  *(_QWORD *)(v1 + 224) -= 40LL;
  return 0LL;
}
