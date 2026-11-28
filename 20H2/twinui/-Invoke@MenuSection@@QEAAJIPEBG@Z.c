/*
 * XREFs of ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x18025D880
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x18025E800 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18025EC0C (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18025ECE8 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_febbaeedf811a54b148b08559d2df5df___ @ 0x1802544A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_febbaeedf811a54b148b08559d2df5df___.c)
 */

__int64 __fastcall MenuSection::Invoke(MenuSection *this, __int64 a2, const unsigned __int16 *a3)
{
  unsigned int v3; // r8d
  int v4; // eax
  unsigned int v5; // ebx
  MenuSection *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  const unsigned __int16 *v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = a3;
  v3 = *((_DWORD *)this + 16);
  v7 = this;
  v8 = a2;
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_febbaeedf811a54b148b08559d2df5df___(
         (__int64)this,
         a2,
         v3,
         (__int64)&v7);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x50,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
