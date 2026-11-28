/*
 * XREFs of GetCurrentPackageInfo3 @ 0x18000CB50
 * Callers:
 *     GetCurrentPackageInfo @ 0x18000CB10 (GetCurrentPackageInfo.c)
 *     GetCurrentPackageInfo2 @ 0x18000D190 (GetCurrentPackageInfo2.c)
 * Callees:
 *     _lambda_983c1669492c078249f68257c611bade_::operator() @ 0x18000CD0C (_lambda_983c1669492c078249f68257c611bade_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x1800831D0 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 */

__int64 __fastcall GetCurrentPackageInfo3(unsigned int a1, int a2, unsigned int *a3, void *a4, unsigned int *a5)
{
  unsigned int PackageAliases; // ebx
  unsigned int *v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // edi
  bool v12; // cf
  unsigned int v14; // ecx
  __int64 v15; // rdx
  unsigned int v16; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v17; // [rsp+24h] [rbp-4Ch] BYREF
  int v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v20[7]; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int v22; // [rsp+90h] [rbp+20h] BYREF
  unsigned int *v23; // [rsp+A0h] [rbp+30h] BYREF
  void *v24; // [rsp+A8h] [rbp+38h] BYREF

  v24 = a4;
  v23 = a3;
  v22 = a1;
  PackageAliases = 0;
  if ( a3 && (!*a3 || a4) )
  {
    v7 = a5;
    if ( a5 || !a4 || a2 == 16 )
    {
      RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
      if ( !ARI::Globals::ppg )
      {
        v11 = -2147009196;
        goto LABEL_15;
      }
      if ( a2 >= 0 )
      {
        if ( a2 <= 2 )
        {
          v18 = a2;
          if ( ARI::Globals::ppgStatic )
            v8 = *((_QWORD *)ARI::Globals::ppgStatic + 13);
          else
            v8 = 0LL;
          v19 = v8;
          v20[0] = &v22;
          v16 = 0;
          v20[1] = &v19;
          v17 = 0;
          v20[2] = &v18;
          v20[3] = &v17;
          v20[4] = &v23;
          v20[5] = &v24;
          v20[6] = &v16;
          v9 = lambda_983c1669492c078249f68257c611bade_::operator()(v20, 0LL);
          v11 = v9;
          if ( v9 < 0 )
          {
            v15 = 268LL;
          }
          else
          {
            v12 = *v23 < v16;
            *v23 = v16;
            if ( v7 )
              *v7 = v17;
            if ( v12 )
            {
LABEL_14:
              v11 = -2147024774;
LABEL_15:
              PackageAliases = v11;
LABEL_16:
              RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
              return PackageAliases;
            }
            LOBYTE(v10) = 1;
            v9 = lambda_983c1669492c078249f68257c611bade_::operator()(v20, v10);
            v11 = v9;
            if ( v9 >= 0 )
            {
              v11 = 0;
              goto LABEL_15;
            }
            v15 = 278LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (const char *)(unsigned int)v9,
            v16);
          goto LABEL_15;
        }
        if ( a2 == 16 )
        {
          v14 = *v23;
          *v23 = 4;
          if ( v7 )
            *v7 = 0;
          if ( v14 >= 4 )
          {
            *(_DWORD *)v24 = ARI::Globals::generationId;
            goto LABEL_16;
          }
          goto LABEL_14;
        }
        if ( a2 == 17 )
        {
          PackageAliases = GetPackageAliases(v22, v23, v24, v7);
          goto LABEL_16;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)0x80070057LL,
        v16);
      PackageAliases = -2147024809;
      goto LABEL_16;
    }
  }
  return 2147942487LL;
}
