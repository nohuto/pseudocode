/*
 * XREFs of ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18055CC20
 * Callers:
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x18055CE68 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _alloca_probe @ 0x180118EF0 (_alloca_probe.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x18024102C (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18037DD58 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     WideStrToUrlEncode @ 0x1804EEF4C (WideStrToUrlEncode.c)
 *     ?AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z @ 0x18055CB18 (-AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x18055CBA0 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 */

__int64 __fastcall BuildDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  signed __int64 v7; // r8
  struct _DAV_HTTP_SEND_BUFFER *v8; // rbx
  __int64 v9; // rdx
  __int16 v10; // ax
  struct _DAV_HTTP_SEND_BUFFER *v11; // rax
  signed int appended; // ecx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r8
  const WCHAR *v19; // rcx
  __int64 v20; // r8
  unsigned int v22[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v23[264]; // [rsp+40h] [rbp-C0h] BYREF
  char v24[528]; // [rsp+250h] [rbp+150h] BYREF
  char v25[2048]; // [rsp+460h] [rbp+360h] BYREF
  char Buffer[2048]; // [rsp+C60h] [rbp+B60h] BYREF

  v7 = (char *)L"POST" - (char *)a1;
  v8 = a1;
  v9 = 32LL;
  do
  {
    if ( v9 == -2147483614 )
      break;
    v10 = *(_WORD *)((char *)a1 + v7);
    if ( !v10 )
      break;
    *(_WORD *)a1 = v10;
    a1 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)a1 + 2);
    --v9;
  }
  while ( v9 );
  v11 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)a1 - 2);
  if ( v9 )
    v11 = a1;
  *(_WORD *)v11 = 0;
  appended = v9 == 0 ? 0x8007007A : 0;
  if ( v9 )
  {
    GetComputerNameForUNCPathEx(a3, v24, 0x104u, a4);
    appended = StringCchPrintfW(v23, 260LL, L"\\\\%s\\_vti_bin\\shtml.dll\\_vti_rpc", v24);
    if ( appended >= 0 )
    {
      v14 = -1LL;
      v22[0] = 0;
      v15 = -1LL;
      *((_DWORD *)v8 + 17) = 0;
      do
        ++v15;
      while ( v23[v15] );
      v16 = 2 * v15 + 2;
      *((_DWORD *)v8 + 16) = v16;
      appended = AppendToDavSendBuffer(v8, v22, v13, v23, v16);
      if ( appended >= 0 )
      {
        *((_DWORD *)v8 + 19) = v22[0];
        *((_DWORD *)v8 + 18) = 2;
        appended = AppendToDavSendBuffer(v8, v22, v17, L"Content-Type: application/x-www-form-urlencoded", 0x60u);
        if ( appended >= 0 )
        {
          appended = AppendToDavSendBuffer(
                       v8,
                       v22,
                       v18,
                       L"X-Vermeer-Content-Type: application/x-www-form-urlencoded",
                       0x74u);
          if ( appended >= 0 )
          {
            memset_0(v25, 0, sizeof(v25));
            v19 = L"/";
            if ( *(_WORD *)a4 )
              v19 = (const WCHAR *)a4;
            appended = WideStrToUrlEncode(v19, v25, 2048);
            if ( appended >= 0 )
            {
              appended = StringCchPrintfA(Buffer, 2048LL, "method=url+to+web+url%%3a6%%2e0%%2e2%%2e6411&url=%s", v25);
              if ( appended >= 0 )
              {
                *((_DWORD *)v8 + 21) = v22[0];
                do
                  ++v14;
                while ( Buffer[v14] );
                *((_DWORD *)v8 + 20) = v14;
                appended = AppendReqToDavSendBuffer(v8, v22, v20, Buffer);
                if ( appended >= 0 )
                  *a5 = v22[0] + 88;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)appended;
}
