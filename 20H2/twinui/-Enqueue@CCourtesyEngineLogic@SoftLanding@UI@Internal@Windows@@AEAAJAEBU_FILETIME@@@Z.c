/*
 * XREFs of ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803AA608
 * Callers:
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803AA8C4 (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z @ 0x1803AAA50 (-OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8BF4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const struct _FILETIME *a2)
{
  struct _FILETIME *v4; // rcx
  size_t v5; // rax
  struct _FILETIME *v6; // rax
  __int64 v8; // rdx
  unsigned int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (struct _FILETIME *)*((_QWORD *)this + 7);
  if ( v4 )
    goto LABEL_6;
  v5 = 8LL * (unsigned int)(*((_DWORD *)this + 6) + 1);
  if ( !is_mul_ok((unsigned int)(*((_DWORD *)this + 6) + 1), 8uLL) )
    v5 = -1LL;
  v6 = (struct _FILETIME *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 7) = v6;
  v4 = v6;
  if ( v6 )
  {
LABEL_6:
    v8 = *((int *)this + 16);
    if ( v8 > 0 )
    {
      do
      {
        *(_QWORD *)(*((_QWORD *)this + 7) + 8 * v8) = *(_QWORD *)(*((_QWORD *)this + 7) + 8 * v8 - 8);
        --v8;
      }
      while ( v8 > 0 );
      v4 = (struct _FILETIME *)*((_QWORD *)this + 7);
    }
    *v4 = *a2;
    v9 = *((_DWORD *)this + 16) + 1;
    if ( v9 >= *((_DWORD *)this + 6) )
      v9 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 16) = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
