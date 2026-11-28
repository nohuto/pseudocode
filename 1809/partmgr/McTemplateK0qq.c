/*
 * XREFs of McTemplateK0qq @ 0x1C000DAD0
 * Callers:
 *     PmEtwControlStart @ 0x1C001EA04 (PmEtwControlStart.c)
 * Callees:
 *     McGenEventWrite @ 0x1C0008A84 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 */

ULONG __stdcall McTemplateK0qq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *Activity,
        const unsigned int Arg0,
        const unsigned int Arg1)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  const unsigned int *p_Arg1; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  unsigned int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = Arg0;
  v6[2] = &v12;
  v8 = 0;
  v7 = 4;
  p_Arg1 = &Arg1;
  v11 = 0;
  v10 = 4;
  return McGenEventWrite((PMCGEN_TRACE_CONTEXT)4, &ControlStart, Activity, 3u, (EVENT_DATA_DESCRIPTOR *)v6);
}
