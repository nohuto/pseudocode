/*
 * XREFs of ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180042E24
 * Callers:
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x180042CE8 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180042FC4 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18004305C (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18004308C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180043160 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180043218 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z @ 0x180043354 (-GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18007AAE8 (__report_rangecheckfailure.c)
 */

__int64 __fastcall Common::HashAndBase64EncodePackageFullName(Common *this, unsigned __int8 *a2, unsigned __int16 *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rbx
  wint_t v8; // ax
  int v9; // eax
  unsigned int v10; // ebx
  Common::CryptoProvider *v11; // rbx
  int started; // edi
  unsigned int v13; // r9d
  unsigned int v14; // esi
  int Chars; // eax
  unsigned __int8 *v16; // rdx
  int v17; // ecx
  unsigned __int16 *v18; // r8
  unsigned int v20; // edx
  __int64 v21; // rdx
  unsigned int v22; // edx
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v25; // [rsp+40h] [rbp-C0h]
  _WORD v26[128]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v5 = 0;
  LODWORD(v6) = 0;
  if ( *(_WORD *)this )
  {
    while ( (unsigned int)v6 < 0x7F )
    {
      v7 = (unsigned int)v6;
      v8 = towlower(*((_WORD *)this + (unsigned int)v6));
      v6 = (unsigned int)(v6 + 1);
      ++v5;
      v26[v7] = v8;
      if ( !*((_WORD *)this + v6) )
        goto LABEL_4;
    }
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
      (const char *)0x80070057LL);
    return v10;
  }
LABEL_4:
  if ( 2 * (unsigned __int64)v5 >= 0x100 )
    _report_rangecheckfailure(this, a2, a3);
  v26[v5] = 0;
  P = 0LL;
  v9 = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
      (const char *)(unsigned int)v9);
    if ( P )
      Common::CryptoProvider::`scalar deleting destructor'(P, v20);
    return v10;
  }
  v11 = (Common::CryptoProvider *)P;
  started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
  if ( started < 0 )
  {
    v21 = 76LL;
  }
  else
  {
    v24[0] = 2 * v5;
    v25 = (unsigned __int8 *)v26;
    started = Common::CryptoProvider::DigestData(v11, (const struct Common::COMMON_BYTES *)v24);
    if ( started < 0 )
    {
      v21 = 80LL;
    }
    else
    {
      *(_QWORD *)v24 = 0LL;
      v25 = 0LL;
      started = Common::CryptoProvider::GetDigest(v11, (struct Common::COMMON_BYTES *)v24);
      if ( started < 0 )
      {
        v21 = 83LL;
      }
      else
      {
        v14 = 0;
        Chars = Common::Base64Encoding::GetChars(v25, v24[0], a2, v13, (unsigned int *)&P);
        started = Chars;
        if ( Chars < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x82,
            (__int64)"onecore\\base\\appmodel\\common\\base64encoding.cpp",
            (const char *)(unsigned int)Chars);
        }
        else
        {
          v14 = (unsigned int)P;
          v17 = (int)P;
          if ( (_DWORD)P )
          {
            v16 = &a2[(unsigned int)P];
            v18 = (unsigned __int16 *)&a2[2 * (unsigned int)P];
            do
            {
              *--v18 = *--v16;
              --v17;
            }
            while ( v17 );
          }
          started = 0;
        }
        if ( started < 0 )
        {
          v21 = 90LL;
        }
        else
        {
          if ( v14 <= 0x3D )
          {
            *(_WORD *)&a2[2 * v14 - 2] = 0;
            if ( v11 )
              Common::CryptoProvider::`scalar deleting destructor'(v11, (unsigned int)v16);
            return 0LL;
          }
          started = -2147024774;
          v21 = 91LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
    (const char *)(unsigned int)started);
  if ( v11 )
    Common::CryptoProvider::`scalar deleting destructor'(v11, v22);
  return (unsigned int)started;
}
