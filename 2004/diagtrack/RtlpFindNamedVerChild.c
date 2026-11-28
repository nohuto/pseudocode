/*
 * XREFs of RtlpFindNamedVerChild @ 0x18012B0F4
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18012B370 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpGetFirstVerChild @ 0x18012B1B0 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x18012B2D4 (RtlpGetNextVerSibling.c)
 *     RtlpUntrustedStringLengthW @ 0x18012B8C4 (RtlpUntrustedStringLengthW.c)
 */

unsigned __int64 __fastcall RtlpFindNamedVerChild(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v9; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 i; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rbx

  v4 = *a1;
  v9 = 0LL;
  v10 = ((__int64 (*)(void))RtlpGetNextVerSibling)();
  if ( v10 )
  {
    for ( i = RtlpGetFirstVerChild(a1, a2); ; i = RtlpGetNextVerSibling(a1, v15) )
    {
      v15 = i;
      if ( !i || i >= v10 )
        break;
      if ( a4 == RtlpUntrustedStringLengthW(i + 6, a1, v4) && !(unsigned int)_o__wcsicmp(a3, v12, v13, v14) )
        return v15;
    }
  }
  return v9;
}
