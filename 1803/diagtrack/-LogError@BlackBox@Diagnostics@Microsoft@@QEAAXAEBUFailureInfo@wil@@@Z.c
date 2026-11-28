/*
 * XREFs of ?LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1800A4D6C
 * Callers:
 *     ?ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x180079710 (-ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Add@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUErrorEventData@BlackBox@23@@Z @ 0x1800A4580 (-Add@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX.c)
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
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  char v11; // al
  char *v12; // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-20h]

  v3 = (volatile signed __int32 *)((char *)this + 64);
  if ( (*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL )
  {
    v4 = *((_QWORD *)a2 + 6);
    v13 = 0LL;
    v14[0] = 0LL;
    v14[1] = 0LL;
    v15 = 0;
    LODWORD(v13) = *((_DWORD *)a2 + 1);
    HIDWORD(v13) = *(_DWORD *)a2;
    LODWORD(v14[0]) = *((_DWORD *)a2 + 14);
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
      v9 = (char *)v14 + 4;
      v10 = v8 - ((_QWORD)v14 + 4);
      do
      {
        if ( v7 == -2147483630 )
          break;
        v11 = v9[v10];
        if ( !v11 )
          break;
        *v9++ = v11;
        --v7;
      }
      while ( v7 );
      v12 = v9 - 1;
      if ( v7 )
        v12 = v9;
      *v12 = 0;
    }
    else
    {
      BYTE4(v14[0]) = 0;
    }
    Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::Add(v3, (__int64)&v13);
  }
}
