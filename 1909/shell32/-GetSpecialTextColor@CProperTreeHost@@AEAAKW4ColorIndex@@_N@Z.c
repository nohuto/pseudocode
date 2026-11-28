/*
 * XREFs of ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x1803F5CDC
 * Callers:
 *     ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x1803F6110 (-ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _lambda_7556703cd43680e1e4480d6e54fc0b47_::operator() @ 0x1803F50EC (_lambda_7556703cd43680e1e4480d6e54fc0b47_--operator().c)
 */

__int64 __fastcall CProperTreeHost::GetSpecialTextColor(__int64 a1, BOOL a2, char a3)
{
  int v3; // eax
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+2Ch] [rbp-54h]
  _QWORD v8[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v9[2]; // [rsp+50h] [rbp-30h] BYREF
  const char *v10; // [rsp+58h] [rbp-28h]
  const char *v11; // [rsp+60h] [rbp-20h]
  __int16 v12; // [rsp+68h] [rbp-18h]
  unsigned int v13; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  BOOL v15; // [rsp+98h] [rbp+18h] BYREF
  char v16; // [rsp+A0h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  v8[0] = a1;
  v8[1] = &v16;
  v8[2] = &v15;
  v8[3] = &v13;
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\shell32\\propertreehost.cpp";
  v11 = "NavPane_SpecialTextColor";
  v12 = 2083;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, a2);
  v3 = lambda_7556703cd43680e1e4480d6e54fc0b47_::operator()((__int64)v8);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v9);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  if ( v4 >= 0 )
    return v13;
  else
    return *((unsigned int *)&unk_1805AF260 + 6 * v15);
}
