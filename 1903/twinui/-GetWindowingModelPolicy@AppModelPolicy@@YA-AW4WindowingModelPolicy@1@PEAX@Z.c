/*
 * XREFs of ?GetWindowingModelPolicy@AppModelPolicy@@YA?AW4WindowingModelPolicy@1@PEAX@Z @ 0x1800A4BF8
 * Callers:
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A4980 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppModelPolicy::GetWindowingModelPolicy(void *token)
{
  unsigned int v1; // ebx
  NTSTATUS v2; // r9d
  __int16 v3; // ax
  char v4; // cl
  int v5; // ecx
  HRESULT v6; // r9d
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = RtlQueryPackageClaims(token, 0LL, 0LL, 0LL, 0LL, 0LL, (PPS_PKG_CLAIM)&v9, &v10);
  v3 = v9;
  if ( v2 == -1073741275 )
  {
    v3 = 0;
    v10 = 0LL;
    v9 &= 0xFFFFFFFFFFFF0000uLL;
    v4 = 0;
    v2 = 0;
  }
  else
  {
    v4 = v10;
  }
  if ( v2 >= 0 )
  {
    if ( (v4 & 1) != 0 )
    {
      if ( (v4 & 2) == 0 || (v4 & 4) != 0 )
      {
        v5 = 196610;
        goto LABEL_6;
      }
      if ( (v3 & 0x400) == 0 )
      {
        if ( (v3 & 0x800) != 0 )
        {
          v5 = 196609;
          goto LABEL_6;
        }
        if ( (v3 & 4) == 0 )
        {
          if ( (v3 & 8) != 0 )
          {
            v5 = 196611;
          }
          else
          {
            v5 = 196608;
            if ( (v3 & 0x40) == 0 )
              v5 = ((v3 & 0x1000) == 0LL) | 0x30000;
          }
          goto LABEL_6;
        }
      }
    }
    v5 = 196608;
LABEL_6:
    v1 = v5;
  }
  v6 = v2 | 0x10000000;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x59u, "internal\\minwin\\priv_sdk\\inc\\appmodelpolicy.h", v6);
    __debugbreak();
  }
  return v1;
}
