/*
 * XREFs of ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x180016A88
 * Callers:
 *     ?LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x1800169F0 (-LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x180007640 (-Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ.c)
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x1800170F4 (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 *     ??0JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAA@XZ @ 0x180018F60 (--0JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::JumpView::JumpListBrokered,Windows::Internal::Shell::JumpView::JumpListBrokered,>(
        volatile signed __int64 **a1)
{
  Windows::Internal::Shell::JumpView::JumpListBrokered *v2; // rax
  int v3; // edi
  volatile signed __int64 *v4; // rbx
  signed __int64 v5; // rax
  signed __int64 v6; // rtt

  *a1 = 0LL;
  v2 = (Windows::Internal::Shell::JumpView::JumpListBrokered *)operator new(
                                                                 0x58uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = (volatile signed __int64 *)Windows::Internal::Shell::JumpView::JumpListBrokered::JumpListBrokered(v2);
    v3 = Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize((Windows::Internal::Shell::JumpView::JumpListBrokered *)v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
        v5 = *((_QWORD *)v4 + 7);
        while ( v5 >= 0 )
        {
          if ( (_DWORD)v5 != 0x7FFFFFFF )
          {
            v6 = v5;
            v5 = _InterlockedCompareExchange64(v4 + 7, v5 + 1, v5);
            if ( v6 != v5 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v5 + 16));
      }
LABEL_11:
      *a1 = v4;
      v3 = 0;
    }
    if ( v4 )
      Windows::Internal::Shell::JumpView::JumpListBrokered::Release((Windows::Internal::Shell::JumpView::JumpListBrokered *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
