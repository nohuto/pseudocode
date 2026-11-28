/*
 * XREFs of McTemplateK0qqq @ 0x1C000C79C
 * Callers:
 *     PmEtwControlComplete @ 0x1C0021908 (PmEtwControlComplete.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C0008ACC (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 */

ULONG __stdcall McTemplateK0qqq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *Activity,
        const unsigned int Arg0,
        const unsigned int Arg1,
        const unsigned int Arg2)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  const unsigned int *p_Arg1; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  const unsigned int *p_Arg2; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  unsigned int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = Arg0;
  v8 = &v14;
  v9 = 4LL;
  p_Arg1 = &Arg1;
  p_Arg2 = &Arg2;
  v11 = 4LL;
  v13 = 4LL;
  return McGenEventWriteKM((__int64)Context, &ControlComplete, Activity, 4u, (_EVENT_DATA_DESCRIPTOR *)v7);
}
