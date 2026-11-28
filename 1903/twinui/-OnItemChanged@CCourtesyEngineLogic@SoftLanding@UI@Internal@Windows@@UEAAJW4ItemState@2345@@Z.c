/*
 * XREFs of ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z @ 0x1803DE4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803DE0E8 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::OnItemChanged(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        Windows::Internal::UI::SoftLanding::ItemState state)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME ftCurrentTime; // [rsp+40h] [rbp+18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp+20h] BYREF

  wil::srwlock::lock_exclusive(&this->_lock, &lock);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  ftCurrentTime = SystemTimeAsFileTime;
  if ( state == Shown )
  {
    this->_ftLastVisibleShown = SystemTimeAsFileTime;
    _InterlockedIncrement(&this->_lItemVisibleCount);
LABEL_6:
    v5 = 0;
    goto LABEL_7;
  }
  if ( (unsigned int)(state - 1) > 2 )
    goto LABEL_6;
  _InterlockedDecrement(&this->_lItemVisibleCount);
  v4 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(this, &ftCurrentTime);
  v5 = v4;
  if ( v4 >= 0 )
    goto LABEL_6;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xF3u,
    "shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    v4);
LABEL_7:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  return v5;
}
