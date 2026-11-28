/*
 * XREFs of ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x1802673E4
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1802676F0 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ARI::ProcessToken::AutoSysAppId::~AutoSysAppId(ARI::ProcessToken::AutoSysAppId *this)
{
  ARI::ProcessToken::AutoSysAppId::Close(this);
}
