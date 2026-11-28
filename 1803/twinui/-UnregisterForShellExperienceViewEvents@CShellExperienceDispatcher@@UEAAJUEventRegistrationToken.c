/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18009D770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618___ @ 0x18009B0BC (wil--ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618___.c)
 */

__int64 __fastcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v2; // rdi
  _QWORD *i; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  int v10[2]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 value; // [rsp+48h] [rbp+10h]

  value = a2.value;
  v2 = this + 18;
  AcquireSRWLockExclusive(this + 18);
  for ( i = this[7].Ptr; i != this[8].Ptr; i += 5 )
  {
    if ( i[3] == value )
      break;
  }
  v13 = i;
  if ( i == this[8].Ptr )
  {
    v5 = -2147319765;
    v6 = 489LL;
    v7 = 2147647531LL;
  }
  else
  {
    *(_QWORD *)v10 = this - 20;
    v11 = &v13;
    v8 = wil::ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618___((__int64 *)v10);
    v5 = v8;
    if ( v8 >= 0 )
      goto LABEL_9;
    v7 = (unsigned int)v8;
    v6 = 494LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v7);
LABEL_9:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v5;
}
