/*
 * XREFs of ParentFindOriginalConfiguration @ 0x1C0020784
 * Callers:
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0020C40 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall ParentFindOriginalConfiguration(__int64 a1, _BYTE *a2)
{
  char v2; // bl
  __int64 v5; // rcx
  int PdoRegistryParameter; // eax
  int v7; // edx
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  v10 = 0;
  v11 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v5, L"OriginalConfigurationValue", &v11, 4LL, &v10, 0LL, 0);
  if ( PdoRegistryParameter >= 0 )
  {
    if ( v10 == 4 )
    {
      v2 = v11;
    }
    else
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 71, (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids);
    }
  }
  else
  {
    LODWORD(v9) = PdoRegistryParameter;
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v7, 8, 70, (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids, v9);
  }
  *a2 = v2;
  return 0LL;
}
