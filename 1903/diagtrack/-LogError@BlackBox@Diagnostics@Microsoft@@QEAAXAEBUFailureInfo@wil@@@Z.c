/*
 * XREFs of ?LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1800C1DA0
 * Callers:
 *     ?ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x18007D470 (-ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Add@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUErrorEventData@BlackBox@23@@Z @ 0x1800C17C8 (-Add@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::LogError(
        Microsoft::Diagnostics::BlackBox *this,
        const struct wil::FailureInfo *a2)
{
  volatile signed __int32 *v3; // r9
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  __int128 *v9; // rcx
  unsigned __int64 v10; // rdx
  char v11; // al
  __int128 *v12; // rax
  _DWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+2Ch] [rbp-2Ch] BYREF

  v3 = (volatile signed __int32 *)((char *)this + 64);
  if ( (*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL )
  {
    v4 = *((_QWORD *)a2 + 6);
    v13[0] = *((_DWORD *)a2 + 1);
    v13[1] = *(_DWORD *)a2;
    v13[2] = *((_DWORD *)a2 + 14);
    v14 = 0LL;
    if ( v4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_BYTE *)(v4 + v5) );
      v6 = v5;
      if ( v5 > 0xF )
        v6 = 15LL;
      v7 = 16LL;
      v8 = v5 + v4 - v6;
      v9 = &v14;
      v10 = v8 - (_QWORD)&v14;
      do
      {
        if ( v7 == -2147483630 )
          break;
        v11 = *((_BYTE *)v9 + v10);
        if ( !v11 )
          break;
        *(_BYTE *)v9 = v11;
        v9 = (__int128 *)((char *)v9 + 1);
        --v7;
      }
      while ( v7 );
      v12 = (__int128 *)((char *)v9 - 1);
      if ( v7 )
        v12 = v9;
      *(_BYTE *)v12 = 0;
    }
    else
    {
      LOBYTE(v14) = 0;
    }
    Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::Add(v3, (__int64)v13);
  }
}
