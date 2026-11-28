/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1802DBD10
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x1802DEF7C (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180072E38 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AD73C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1802DBB4C (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1802DBC04 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1802E8258 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18042D9BC (-SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 */

__int64 __fastcall COperationStatusTile::_CreateTileElement(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element *a4)
{
  unsigned int v5; // r12d
  unsigned int v6; // r13d
  int RateChart; // ebx
  int v9; // eax
  struct OperationTileElement *v10; // r14
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rsi
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  unsigned int v15; // edi
  __int64 Int; // rax
  struct OperationTileElement *v17; // rbx
  int v18; // r8d
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  struct OperationTileElement *v22; // [rsp+28h] [rbp-E0h] BYREF
  struct DirectUI::Element *v23; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v25[264]; // [rsp+48h] [rbp-C0h] BYREF

  v5 = (unsigned int)a3;
  v6 = (unsigned int)a2;
  RateChart = OperationTileElement::s_CreateInstance((const struct CDUIResourceManager *)this, a2, a3, &v22);
  if ( RateChart >= 0 )
  {
    memset_0(v25, 0, 0x208uLL);
    v9 = StringCchPrintfW(v25, 260LL, L"eltTile%u", v5);
    v10 = v22;
    RateChart = v9;
    if ( v9 >= 0 )
    {
      RateChart = DirectUI::Element::SetID(v22, v25);
      if ( RateChart >= 0 )
      {
        v24 = 0;
        v23 = a4;
        DirectUI::Element::StartDefer(a4, &v24);
        RateChart = DirectUI::Element::Add(a4, v10);
        if ( RateChart >= 0 )
        {
          v11 = StrToID(L"eltTileContents");
          Descendent = DirectUI::Element::FindDescendent(v10, v11);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v15 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi;
          Int = DirectUI::Value::CreateInt(v15, 1LL);
          v22 = 0LL;
          v17 = (struct OperationTileElement *)Int;
          CValuePtr::Release(&v22);
          v22 = v17;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            v17);
          CopyTileAnimationUtils::SetWidthChildElements(Descendent, (struct DirectUI::Element *)v15, v18);
          RateChart = COperationStatusTile::_CreateRateChart((COperationStatusTile *)this, v6, v10);
          if ( RateChart >= 0 )
          {
            RateChart = COperationStatusTile::_CreateProgressTimer((COperationStatusTile *)this, v10);
            if ( RateChart >= 0 )
            {
              DirectUI::Element::AddListener(
                v10,
                (struct DirectUI::IElementListener *)((unsigned __int64)(this + 6) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
              this[19] = v10;
              v10 = 0LL;
              *((_DWORD *)this + 135) = v5;
              v19 = StrToID(L"eltPauseButton");
              v20 = DirectUI::Element::FindDescendent(this[19], v19);
              if ( ((_BYTE)this[21] & 2) != 0 )
              {
                if ( v20 )
                  DirectUI::Element::SetVisible(v20, 0);
              }
            }
          }
          CValuePtr::Release(&v22);
        }
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
      }
    }
    if ( v10 )
      DirectUI::Element::Destroy(v10, 0);
  }
  return (unsigned int)RateChart;
}
