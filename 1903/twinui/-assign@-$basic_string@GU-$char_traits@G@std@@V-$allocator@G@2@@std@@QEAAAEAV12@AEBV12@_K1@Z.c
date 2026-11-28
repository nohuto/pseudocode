/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014F224
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180053B68 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18014B0EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x18014E830 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x180251628 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV-$vector@U-$pair@KV-$basic_.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x180280160 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x180280220 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802848D8 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180286568 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028F45C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x180291594 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180446804 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180053C48 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18014F328 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18014F3DC (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 */

std::wstring *__fastcall std::wstring::assign(
        std::wstring *this,
        const std::wstring *_Right,
        unsigned __int64 _Roff,
        unsigned __int64 _Count)
{
  unsigned __int64 Mysize; // rdi
  const std::wstring *Ptr; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 Myres; // rax
  std::wstring *v10; // rcx
  std::wstring *v11; // rax

  Mysize = _Right->_Mysize;
  Ptr = _Right;
  if ( Mysize < _Roff )
    std::_Xout_of_range("invalid string position");
  v8 = Mysize - _Roff;
  if ( _Count < v8 )
    v8 = _Count;
  if ( this == _Right )
  {
    std::wstring::erase(this, v8 + _Roff);
    std::wstring::erase(this, 0LL, _Roff);
  }
  else if ( std::wstring::_Grow(this, v8, 0) )
  {
    if ( Ptr->_Myres >= 8 )
      Ptr = (const std::wstring *)Ptr->_Bx._Ptr;
    Myres = this->_Myres;
    if ( Myres < 8 )
      v10 = this;
    else
      v10 = (std::wstring *)this->_Bx._Ptr;
    if ( v8 )
    {
      memcpy_0(v10, &Ptr->_Bx._Buf[_Roff], 2 * v8);
      Myres = this->_Myres;
    }
    this->_Mysize = v8;
    if ( Myres < 8 )
      v11 = this;
    else
      v11 = (std::wstring *)this->_Bx._Ptr;
    v11->_Bx._Buf[v8] = 0;
  }
  return this;
}
