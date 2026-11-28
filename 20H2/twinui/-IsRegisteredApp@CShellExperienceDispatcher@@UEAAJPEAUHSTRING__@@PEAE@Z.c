/*
 * XREFs of ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18000EAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C8DFC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::IsRegisteredApp(RTL_SRWLOCK *this, HSTRING a2, bool *a3)
{
  RTL_SRWLOCK *v3; // rdi
  _QWORD *Ptr; // rbp
  _QWORD *i; // rbx
  __int64 v8; // rax
  HRESULT v9; // eax
  int v10; // edx
  unsigned int v11; // r8d
  INT32 result; // [rsp+40h] [rbp+8h] BYREF
  HSTRING string2; // [rsp+48h] [rbp+10h]

  string2 = a2;
  v3 = this + 18;
  AcquireSRWLockShared(this + 18);
  Ptr = this[8].Ptr;
  for ( i = this[7].Ptr; i != Ptr; i += 5 )
  {
    v8 = i[1];
    result = 0;
    v9 = WindowsCompareStringOrdinal(*(HSTRING *)(v8 + 8), string2, &result);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9, v10, v11);
      JUMPOUT(0x18000EB8FLL);
    }
    if ( !result )
      break;
  }
  *a3 = i != this[8].Ptr;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0LL;
}
