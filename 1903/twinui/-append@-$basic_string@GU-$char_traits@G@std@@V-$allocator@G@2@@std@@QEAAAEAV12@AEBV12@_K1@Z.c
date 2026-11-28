/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014EFFC
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x1800C09C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18014A2B4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014A2B4.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x18014A378 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014A378.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18014F128 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x180185500 (-TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Interna.c)
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x1801856C8 (-TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal.c)
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x180194DCC (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18027F190 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18027F190.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180053C48 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

std::wstring *__fastcall std::wstring::append(
        std::wstring *this,
        const std::wstring *_Right,
        unsigned __int64 _Roff,
        unsigned __int64 _Count)
{
  unsigned __int64 Mysize; // rax
  unsigned __int64 v5; // rdi
  const std::wstring *Ptr; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbp
  std::wstring *v12; // rcx
  unsigned __int64 Myres; // rax
  std::wstring *v14; // rax

  Mysize = _Right->_Mysize;
  v5 = _Count;
  Ptr = _Right;
  if ( Mysize < _Roff )
    std::_Xout_of_range("invalid string position");
  v9 = this->_Mysize;
  v10 = Mysize - _Roff;
  if ( v10 < _Count )
    v5 = v10;
  if ( ~v9 <= v5 )
    std::_Xlength_error("string too long");
  if ( v5 )
  {
    v11 = v9 + v5;
    if ( std::wstring::_Grow(this, v9 + v5, 0) )
    {
      if ( Ptr->_Myres >= 8 )
        Ptr = (const std::wstring *)Ptr->_Bx._Ptr;
      if ( this->_Myres < 8 )
        v12 = this;
      else
        v12 = (std::wstring *)this->_Bx._Ptr;
      memcpy_0(&v12->_Bx._Buf[this->_Mysize], &Ptr->_Bx._Buf[_Roff], 2 * v5);
      Myres = this->_Myres;
      this->_Mysize = v11;
      if ( Myres < 8 )
        v14 = this;
      else
        v14 = (std::wstring *)this->_Bx._Ptr;
      v14->_Bx._Buf[v11] = 0;
    }
  }
  return this;
}
