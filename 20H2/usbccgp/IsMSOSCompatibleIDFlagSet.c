/*
 * XREFs of IsMSOSCompatibleIDFlagSet @ 0x1C002BCD0
 * Callers:
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C00273C0 (GetPdoRegistryParameter.c)
 */

char __fastcall IsMSOSCompatibleIDFlagSet(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rcx
  NTSTATUS PdoRegistryParameter; // eax
  int v5; // edx
  char v6; // cl
  int v7; // r8d
  int v8; // r9d
  ULONG v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  LOBYTE(v10) = 1;
  v3 = *(_QWORD *)(a1 + 232);
  v11 = 0;
  v12 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(
                           *(_DEVICE_OBJECT **)(v3 + 24),
                           (const WCHAR *)L"EnumeratorFlag",
                           &v12,
                           4u,
                           &v11,
                           0LL,
                           v10);
  v6 = PdoRegistryParameter;
  if ( PdoRegistryParameter >= 0 )
  {
    v6 = v11;
    if ( v11 == 4 )
    {
      return v12 & 1;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 68;
      LOBYTE(v5) = 2;
      v7 = 8;
      goto LABEL_8;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 2;
    LOBYTE(v5) = 2;
    v8 = 67;
LABEL_8:
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v5, v7, v8, (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids, v6);
  }
  return v1;
}
