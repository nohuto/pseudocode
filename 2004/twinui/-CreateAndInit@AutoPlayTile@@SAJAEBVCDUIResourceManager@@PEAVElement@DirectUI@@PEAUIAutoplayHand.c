/*
 * XREFs of ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x18014CD64
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x18014C460 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18000BE34 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x180129E54 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x18014C08C (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x18015048C (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInit(
        struct DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        struct IAutoplayHandler *a3,
        const unsigned __int16 *a4,
        int a5,
        AutoPlayTile **a6)
{
  AutoPlayTile **v6; // rsi
  AutoPlayTile *v10; // rax
  AutoPlayTile *v11; // rbx
  int v12; // edi
  int v13; // eax
  struct DirectUI::Element *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v6 = a6;
  *a6 = 0LL;
  v10 = DirectUI::HNewAndZero<AutoPlayTile>();
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)v10 + 48, (__int64)a3);
    v12 = DirectUI::TouchButton::Initialize(v11, 0xBu, a2, 0LL);
    if ( v12 < 0
      || (v12 = CDUIResourceManager::CreateElement(
                  (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
                  L"AutoPlayTile",
                  v11,
                  a2,
                  0LL,
                  &v15),
          v12 < 0)
      || (v12 = AutoPlayTile::_Init(v11, a3, a4), v12 < 0) )
    {
      DirectUI::Element::Destroy(v11, 1);
    }
    else
    {
      v13 = a5;
      *((_DWORD *)v11 + 98) = 0;
      *((_DWORD *)v11 + 109) = v13;
      *v6 = v11;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
