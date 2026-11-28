/*
 * XREFs of ?LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x180034DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x180034EE0 (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x18006F8A0 (-Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::LoadCurrent(
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *this,
        HSTRING *a2,
        struct Windows::Internal::Shell::JumpView::IJumpListBrokered **a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  Windows::Internal::Shell::JumpView::JumpListBrokered *v7; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  v11 = 0LL;
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::JumpView::JumpListBrokered,Windows::Internal::Shell::JumpView::JumpListBrokered,>(&v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 73LL;
  }
  else
  {
    v5 = WindowsDuplicateString(*(HSTRING *)(v11 + 80), a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = 0LL;
      *a3 = (struct Windows::Internal::Shell::JumpView::IJumpListBrokered *)v11;
      v6 = 0;
      goto LABEL_4;
    }
    v9 = 75LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5,
    -2);
  v7 = (Windows::Internal::Shell::JumpView::JumpListBrokered *)v11;
LABEL_4:
  if ( v7 )
  {
    v11 = 0LL;
    Windows::Internal::Shell::JumpView::JumpListBrokered::Release(v7);
  }
  return v6;
}
