/*
 * XREFs of _lambda_2df99995ef536642775418a39aa3ea55_::operator() @ 0x1801DDAE4
 * Callers:
 *     ?FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@@Z @ 0x1801DDCF8 (-FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTyp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_2df99995ef536642775418a39aa3ea55_::operator()(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // r10d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = -1;
  v3 = **(_DWORD **)a1;
  if ( v3 + a2 >= v3 )
    v2 = v3 + a2;
  **(_DWORD **)a1 = v2;
  if ( v3 + a2 >= v3 )
  {
    if ( **(_DWORD **)a1 <= *(_DWORD *)(a1 + 8) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               475LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
               (const char *)0x6F);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
}
