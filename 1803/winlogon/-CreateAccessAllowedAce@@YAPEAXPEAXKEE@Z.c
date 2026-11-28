/*
 * XREFs of ?CreateAccessAllowedAce@@YAPEAXPEAXKEE@Z @ 0x14005E350
 * Callers:
 *     CreateSecurityDescriptor @ 0x14005E4E0 (CreateSecurityDescriptor.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 */

_WORD *__fastcall CreateAccessAllowedAce(PSID SourceSid, int a2, __int64 a3, char a4)
{
  ULONG v7; // esi
  _WORD *v8; // rax
  _WORD *v9; // rbx

  v7 = RtlLengthSid(SourceSid);
  v8 = WLAlloc(v7 + 8);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = (unsigned __int8)(v7 + 8);
    *(_BYTE *)v8 = 0;
    *((_BYTE *)v8 + 1) = a4;
    *((_DWORD *)v8 + 1) = a2;
    RtlCopySid(v7, v8 + 4, SourceSid);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_93b9e03668c83b5ad5bb53997a4e2f2c_Traceguids);
  }
  return v9;
}
