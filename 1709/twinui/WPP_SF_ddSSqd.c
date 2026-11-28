/*
 * XREFs of WPP_SF_ddSSqd @ 0x1803CBE88
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803C8B40 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_ddSSqd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        int _a4,
        const wchar_t *_a5,
        const wchar_t *_a6,
        const void *Logger_0,
        int id)
{
  const wchar_t *v9; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  const wchar_t *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // [rsp+B8h] [rbp+20h] BYREF

  v18 = _a3;
  v9 = _a6;
  v11 = -1LL;
  if ( _a6 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( _a6[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  v14 = _a5;
  if ( !_a6 )
    v9 = L"NULL";
  if ( _a5 )
  {
    do
      ++v11;
    while ( _a5[v11] );
    v15 = v11 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  v16 = 2 * v13;
  v17 = 2 * v15;
  if ( !_a5 )
    v14 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
    0xCu,
    &v18,
    4LL,
    &_a4,
    4LL,
    v14,
    v17,
    v9,
    v16,
    &Logger_0,
    8LL,
    &id,
    4LL,
    0LL);
}
