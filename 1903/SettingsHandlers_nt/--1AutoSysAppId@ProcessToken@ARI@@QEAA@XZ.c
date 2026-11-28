/*
 * XREFs of ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18022DA54
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18022DD60 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ARI::ProcessToken::AutoSysAppId::~AutoSysAppId(ARI::ProcessToken::AutoSysAppId *this)
{
  ARI::ProcessToken::AutoSysAppId::Close(this);
}
