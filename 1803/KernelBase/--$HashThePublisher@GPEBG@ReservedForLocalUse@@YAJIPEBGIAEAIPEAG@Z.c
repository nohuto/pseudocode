/*
 * XREFs of ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18000445C
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800742A0 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800D0C7C (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x180004554 (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180042FC4 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18004305C (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18004308C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180043160 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180043218 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        _DWORD *a4,
        __int64 a5)
{
  int started; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  unsigned int v12; // edx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-38h]
  unsigned int v16; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h] BYREF
  int v18; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 *v19; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v10 = started;
  if ( started < 0 )
  {
    v14 = 888LL;
  }
  else
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v10 = started;
    if ( started < 0 )
    {
      v14 = 889LL;
    }
    else
    {
      v18 = 2 * a1;
      v19 = a2;
      started = Common::CryptoProvider::DigestData(
                  (Common::CryptoProvider *)P,
                  (const struct Common::COMMON_BYTES *)&v18);
      v10 = started;
      if ( started < 0 )
      {
        v14 = 892LL;
      }
      else
      {
        started = Common::CryptoProvider::GetDigest((Common::CryptoProvider *)P, (struct Common::COMMON_BYTES *)&v18);
        v10 = started;
        if ( started < 0 )
        {
          v14 = 894LL;
        }
        else
        {
          started = Common::Base32Encoding::GetChars(
                      v19,
                      v11,
                      a3 - *a4,
                      (unsigned __int16 *)(a5 + 2LL * (unsigned int)*a4),
                      &v16);
          v10 = started;
          if ( started >= 0 )
          {
            *a4 += v16;
            v10 = 0;
            goto LABEL_7;
          }
          v14 = 903LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)started,
    v15);
LABEL_7:
  if ( P )
    Common::CryptoProvider::`scalar deleting destructor'(P, v12);
  return v10;
}
