/*
 * XREFs of __tlregdtor @ 0x1800B01C8
 * Callers:
 *     _dynamic_initializer_for__StringFeedbackEngineInternal::t_currentInstance__ @ 0x1800047E0 (_dynamic_initializer_for__StringFeedbackEngineInternal--t_currentInstance__.c)
 *     _dynamic_initializer_for__StringFeedbackEngineInternal::t_keyboardHook__ @ 0x180004820 (_dynamic_initializer_for__StringFeedbackEngineInternal--t_keyboardHook__.c)
 *     _dynamic_initializer_for__StringFeedbackEngineInternal::t_mouseHook__ @ 0x180004850 (_dynamic_initializer_for__StringFeedbackEngineInternal--t_mouseHook__.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _tlregdtor(void (__fastcall *func)())
{
  __int64 v2; // rdi
  _DWORD *v3; // rbx
  _QWORD *v4; // rax

  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v3 = *(_DWORD **)(v2 + 80);
  if ( v3 )
  {
    if ( *v3 == 30 )
    {
      v4 = malloc(0x100uLL);
      if ( !v4 )
        return 0xFFFFFFFFLL;
      *(_DWORD *)v4 = 0;
      v4[1] = v3;
      v3 = v4;
      *(_QWORD *)(v2 + 80) = v4;
    }
  }
  else
  {
    v3 = (_DWORD *)(v2 + 96);
    *(_QWORD *)(v2 + 80) = v2 + 96;
    *(_DWORD *)(v2 + 96) = 0;
  }
  *(_QWORD *)&v3[2 * (*v3)++ + 4] = func;
  return 0LL;
}
