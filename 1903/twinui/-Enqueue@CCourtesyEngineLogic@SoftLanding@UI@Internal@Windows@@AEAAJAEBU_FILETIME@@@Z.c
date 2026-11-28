/*
 * XREFs of ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803DE0E8
 * Callers:
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DE378 (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z @ 0x1803DE4F0 (-OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const _FILETIME *ft)
{
  _FILETIME *rgItemFileTimes; // rcx
  unsigned __int64 v5; // rax
  _FILETIME *v6; // rax
  __int64 dwItemCount; // rdx
  unsigned int dwIntervalItemCount; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  rgItemFileTimes = this->_rgItemFileTimes;
  if ( rgItemFileTimes )
    goto LABEL_6;
  v5 = 8LL * (this->_dwIntervalItemCount + 1);
  if ( !is_mul_ok(this->_dwIntervalItemCount + 1, 8uLL) )
    v5 = -1LL;
  v6 = (_FILETIME *)operator new[](v5, &std::nothrow);
  this->_rgItemFileTimes = v6;
  rgItemFileTimes = v6;
  if ( v6 )
  {
LABEL_6:
    dwItemCount = (int)this->_dwItemCount;
    if ( dwItemCount > 0 )
    {
      do
      {
        this->_rgItemFileTimes[dwItemCount] = this->_rgItemFileTimes[dwItemCount - 1];
        --dwItemCount;
      }
      while ( dwItemCount > 0 );
      rgItemFileTimes = this->_rgItemFileTimes;
    }
    *rgItemFileTimes = *ft;
    dwIntervalItemCount = this->_dwItemCount + 1;
    if ( dwIntervalItemCount >= this->_dwIntervalItemCount )
      dwIntervalItemCount = this->_dwIntervalItemCount;
    this->_dwItemCount = dwIntervalItemCount;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x109u,
      "shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      -2147024882);
    return 2147942414LL;
  }
}
