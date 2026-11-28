/*
 * XREFs of ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x180395A10
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x180395190 (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 */

__int64 __fastcall WinRTInAppBackHandler::AsyncCallResult::Invoke(WinRTInAppBackHandler::AsyncCallResult *this, int a2)
{
  int v2; // edx
  char *v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == -2147467263 )
    v2 = 1;
  else
    v2 = a2 != 0 ? 2 : 0;
  v3 = (char *)this - 32;
  DWORD2(v6) = v2;
  v4 = *((_QWORD *)this + 4);
  *(_QWORD *)&v6 = v3;
  return CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___(v4, &v6);
}
