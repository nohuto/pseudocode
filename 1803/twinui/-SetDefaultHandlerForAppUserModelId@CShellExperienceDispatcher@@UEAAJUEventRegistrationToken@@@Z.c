/*
 * XREFs of ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18009D520
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180018C20 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::SetDefaultHandlerForAppUserModelId(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v2; // rbp
  HSTRING v4; // r8
  _QWORD *Ptr; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  _QWORD *v9; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  Ptr = this[6].Ptr;
  if ( Ptr == this[7].Ptr )
    goto LABEL_5;
  do
  {
    if ( Ptr[3] == a2.value )
      break;
    Ptr += 5;
  }
  while ( Ptr != this[7].Ptr );
  if ( Ptr == this[7].Ptr )
  {
LABEL_5:
    v6 = -2147319765;
    v7 = 521LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v6);
  }
  else
  {
    v8 = this[6].Ptr;
    v9 = this[7].Ptr;
    while ( v8 != v9 )
    {
      if ( v8[3] != Ptr[3]
        && *((_BYTE *)v8 + 32)
        && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            *(Microsoft::WRL::Wrappers::Details **)(v8[1] + 8LL),
                            *(HSTRING *)(Ptr[1] + 8LL),
                            v4) )
      {
        v6 = -2147019873;
        v7 = 530LL;
        goto LABEL_13;
      }
      v8 += 5;
    }
    *((_BYTE *)Ptr + 32) = 1;
    v6 = 0;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v6;
}
