/*
 * XREFs of ?GetWindowingModelPolicy@AppModelPolicy@@YA?AW4WindowingModelPolicy@1@PEAX@Z @ 0x1800A6F68
 * Callers:
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A6CF0 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppModelPolicy::GetWindowingModelPolicy(void *a1)
{
  unsigned int v1; // ebx
  NTSTATUS v2; // r9d
  __int16 v3; // ax
  char v4; // cl
  int v5; // ecx
  const char *v6; // r9
  int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, (PPS_PKG_CLAIM)&v10, &v11);
  v3 = v10;
  if ( v2 == -1073741275 )
  {
    v3 = 0;
    v11 = 0LL;
    v10 &= 0xFFFFFFFFFFFF0000uLL;
    v4 = 0;
    v2 = 0;
  }
  else
  {
    v4 = v11;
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
  v6 = (const char *)(v2 | 0x10000000u);
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x59,
      (unsigned int)"internal\\minwin\\priv_sdk\\inc\\appmodelpolicy.h",
      v6,
      v8);
    __debugbreak();
  }
  return v1;
}
