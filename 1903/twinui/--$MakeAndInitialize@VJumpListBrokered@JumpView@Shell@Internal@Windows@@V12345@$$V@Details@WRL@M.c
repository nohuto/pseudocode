/*
 * XREFs of ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x1800854A0
 * Callers:
 *     ?LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x180085600 (-LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x180084D84 (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 *     ??0JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAA@XZ @ 0x180085554 (--0JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::JumpView::JumpListBrokered,Windows::Internal::Shell::JumpView::JumpListBrokered,>(
        Windows::Internal::Shell::JumpView::JumpListBrokered **result)
{
  Windows::Internal::Shell::JumpView::JumpListBrokered *v2; // rax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v3; // rax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v4; // rbx
  int v5; // edi
  signed __int64 rawValue; // rax
  signed __int64 v7; // rtt

  *result = 0LL;
  v2 = (Windows::Internal::Shell::JumpView::JumpListBrokered *)operator new(0x58uLL, &std::nothrow);
  if ( v2 )
  {
    Windows::Internal::Shell::JumpView::JumpListBrokered::JumpListBrokered(v2);
    v4 = v3;
    v5 = Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      if ( v4 )
      {
        rawValue = v4->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v7 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v4->refCount_, rawValue + 1, rawValue);
          if ( v7 == rawValue )
            goto LABEL_7;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_7:
      *result = v4;
      v5 = 0;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
