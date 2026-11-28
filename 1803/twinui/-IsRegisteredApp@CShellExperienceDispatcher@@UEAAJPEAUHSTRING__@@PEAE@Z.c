/*
 * XREFs of ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180007650
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180008EFC (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z @ 0x18000F418 (-IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::IsRegisteredApp(RTL_SRWLOCK *this, HSTRING a2, bool *a3)
{
  RTL_SRWLOCK *v3; // rdi
  _QWORD *Ptr; // rbp
  _QWORD *i; // rbx
  __int64 v8; // rax
  HRESULT v9; // eax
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
      RaiseException(v9, 1u, 0, 0LL);
      JUMPOUT(0x1800861E0LL);
    }
    if ( !result )
      break;
  }
  *a3 = i != this[8].Ptr;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0LL;
}
