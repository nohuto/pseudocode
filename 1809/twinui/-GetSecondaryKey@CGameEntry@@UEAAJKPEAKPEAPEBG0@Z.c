/*
 * XREFs of ?GetSecondaryKey@CGameEntry@@UEAAJKPEAKPEAPEBG0@Z @ 0x180009400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::GetSecondaryKey(
        CGameEntry *this,
        unsigned int a2,
        unsigned int *a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a4 )
  {
    v8 = 1271LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      v9);
    return 2147500035LL;
  }
  if ( !a5 )
  {
    v8 = 1272LL;
    goto LABEL_9;
  }
  if ( !a3 )
  {
    v8 = 1273LL;
    goto LABEL_9;
  }
  if ( a2 >= *((unsigned __int16 *)this + 25) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FA,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL,
      v9);
    return 2147483659LL;
  }
  else
  {
    v5 = *((_QWORD *)this + 7);
    v6 = 2LL * a2;
    if ( *(_QWORD *)(v5 + 8 * v6 + 8) )
    {
      *a3 = *(_DWORD *)(v5 + 8 * v6);
      *a5 = *(_DWORD *)(*((_QWORD *)this + 7) + 8 * v6 + 4) >> 1;
      result = 0LL;
      *a4 = *(const unsigned __int16 **)(*((_QWORD *)this + 7) + 8 * v6 + 8);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4FB,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000FFFFLL,
        v9);
      return 2147549183LL;
    }
  }
  return result;
}
