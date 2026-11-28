/*
 * XREFs of WPP_SF_SlS @ 0x14006CBC4
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140016A50 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SlS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5, __int64 a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax

  v7 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a6 + 2 * v8) );
  }
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, 62LL, a4);
}
