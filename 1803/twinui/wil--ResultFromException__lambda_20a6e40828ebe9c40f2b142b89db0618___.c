/*
 * XREFs of wil::ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618___ @ 0x18009B0BC
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18009D770 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18009B9A4 (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18009BAD8 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618___(__int64 *a1)
{
  __int64 v1; // r14
  ShellExperienceListener *v2; // rdi
  __int64 v3; // rsi
  ShellExperienceListener *v4; // rbx
  wil *v5; // rcx
  __int64 result; // rax

  try
  {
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
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v5);
  }
  return result;
}
