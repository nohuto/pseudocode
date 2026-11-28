/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBX1IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YGJ011I2@ZPBX@@SGJPBU_tlgProvider_t@@PBX1ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapSz@G@@33@Z @ 0x69ADD4E9
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YGJPAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z @ 0x6999420A (-CreateAndCacheIconOverlay@@YGJPAV-$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     TlgAggregateAbsorbEvent @ 0x69CC399E (TlgAggregateAbsorbEvent.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        _DWORD *a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7)
{
  _DWORD v9[4]; // [esp+10h] [ebp-7Ch] BYREF
  _DWORD v10[12]; // [esp+20h] [ebp-6Ch] BYREF
  const WCHAR *v11; // [esp+50h] [ebp-3Ch] BYREF
  const WCHAR *v12; // [esp+60h] [ebp-2Ch] BYREF
  const WCHAR *v13; // [esp+70h] [ebp-1Ch] BYREF

  _tlgCreate1Sz<unsigned short>(&v13, *a7);
  _tlgCreate1Sz<unsigned short>(&v12, *a6);
  _tlgCreate1Sz<unsigned short>(&v11, *a5);
  v10[8] = *a4;
  v9[0] = *a2 << 24;
  v9[1] = *(unsigned __int16 *)(a2 + 1);
  v10[9] = 0;
  v10[10] = 8;
  v10[11] = 0;
  v9[2] = *(_DWORD *)(a2 + 3);
  v9[3] = *(_DWORD *)(a2 + 7);
  v10[0] = off_69D41CD4;
  v10[1] = 0;
  v10[2] = *(unsigned __int16 *)off_69D41CD4;
  v10[6] = *(unsigned __int16 *)(a2 + 11);
  v10[3] = 2;
  v10[4] = a2 + 11;
  v10[5] = 0;
  v10[7] = 1;
  return TlgAggregateAbsorbEvent(&dword_69D41CD0, v9, 6, v10);
}
