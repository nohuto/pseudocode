/*
 * XREFs of ?SleepForRemainder@CLicensingPage@@SAX_K@Z @ 0x1800DB568
 * Callers:
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x1800DADB4 (-Activate@CLicensingPage@@SAJXZ.c)
 * Callees:
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800CFE40 (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

void __fastcall CLicensingPage::SleepForRemainder(__int64 a1)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdi
  int v4; // ebx
  unsigned int v5; // ebx
  bool v6; // cf
  DWORD v7; // ecx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  TickCount64 = GetTickCount64();
  v3 = TickCount64 - a1;
  if ( TickCount64 - a1 > TickCount64 )
  {
    v4 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v4 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 || (int)SafeCastNumber<unsigned __int64,unsigned long>(v3, &v8) < 0 )
    goto LABEL_9;
  v5 = 1000 - v8;
  v6 = v8 > 0x3E8;
  if ( v8 > 0x3E8 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v6 = v5 > 0x3E8;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6 ? 0x80070216 : 0);
  v7 = v5;
  if ( v5 > 0x3E8 )
LABEL_9:
    v7 = 1000;
  Sleep(v7);
}
