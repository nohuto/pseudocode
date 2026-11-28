/*
 * XREFs of sub_1801BD49C @ 0x1801BD49C
 * Callers:
 *     sub_1801BD2DC @ 0x1801BD2DC (sub_1801BD2DC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BC6AC @ 0x1801BC6AC (sub_1801BC6AC.c)
 *     sub_1801BCD2C @ 0x1801BCD2C (sub_1801BCD2C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801BD49C(PVOID pAuthBuffer, DWORD cbAuthBuffer, __int64 a3, __int64 a4, __int64 a5)
{
  signed int LastError; // eax
  int v10; // ebx
  signed int v11; // eax
  unsigned int v13; // [rsp+50h] [rbp-21h] BYREF
  PCWSTR UserName; // [rsp+58h] [rbp-19h]
  DWORD domainBufferSize; // [rsp+60h] [rbp-11h] BYREF
  DWORD pcchMaxDomainName; // [rsp+64h] [rbp-Dh] BYREF
  DWORD pcchMaxPassword; // [rsp+68h] [rbp-9h] BYREF

  domainBufferSize = 0;
  pcchMaxDomainName = 0;
  pcchMaxPassword = 0;
  if ( CredUnPackAuthenticationBufferW(
         1u,
         pAuthBuffer,
         cbAuthBuffer,
         0LL,
         &domainBufferSize,
         0LL,
         &pcchMaxDomainName,
         0LL,
         &pcchMaxPassword) )
  {
    v10 = -2147024891;
    goto LABEL_8;
  }
  LastError = GetLastError();
  v10 = LastError;
  if ( LastError != 122 )
  {
    if ( LastError )
    {
      if ( LastError > 0 )
        v10 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v10 = -2147467259;
    }
LABEL_8:
    if ( v10 < 0 )
      return (unsigned int)v10;
  }
  v10 = sub_1801BC6AC(a3, domainBufferSize);
  if ( v10 >= 0 )
  {
    v10 = sub_1801BC6AC(a4, pcchMaxDomainName);
    if ( v10 >= 0 )
    {
      v10 = sub_1801BC6AC(a5, pcchMaxPassword);
      if ( v10 >= 0 )
      {
        if ( CredUnPackAuthenticationBufferW(
               1u,
               pAuthBuffer,
               cbAuthBuffer,
               *(LPWSTR *)(a3 + 8),
               &domainBufferSize,
               *(LPWSTR *)(a4 + 8),
               &pcchMaxDomainName,
               *(LPWSTR *)(a5 + 8),
               &pcchMaxPassword) )
        {
          if ( !**(_WORD **)(a4 + 8) || !pcchMaxDomainName )
          {
            v10 = sub_1801BC6AC(a4, domainBufferSize);
            if ( v10 >= 0 )
            {
              v13 = 0;
              UserName = 0LL;
              v10 = sub_1801BC6AC((__int64)&v13, *(_DWORD *)a3);
              if ( v10 >= 0 )
                v10 = sub_180055790(UserName, v13, *(_QWORD *)(a3 + 8));
              if ( v10 >= 0 )
              {
                v11 = CredUIParseUserNameW(
                        UserName,
                        *(WCHAR **)(a3 + 8),
                        domainBufferSize,
                        *(WCHAR **)(a4 + 8),
                        domainBufferSize);
                v10 = v11;
                if ( v11 > 0 )
                  v10 = (unsigned __int16)v11 | 0x80070000;
              }
              sub_1801BCD2C(&v13);
            }
          }
        }
        else
        {
          return (unsigned int)sub_180036360();
        }
      }
    }
  }
  return (unsigned int)v10;
}
