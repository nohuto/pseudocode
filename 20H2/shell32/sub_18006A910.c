/*
 * XREFs of sub_18006A910 @ 0x18006A910
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_18042D6B4 @ 0x18042D6B4 (sub_18042D6B4.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006AA68 @ 0x18006AA68 (sub_18006AA68.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800843B8 @ 0x1800843B8 (sub_1800843B8.c)
 *     sub_1800B49C4 @ 0x1800B49C4 (sub_1800B49C4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006A910(__int64 a1, char a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+3Ch] [rbp-2Ch]
  _QWORD v8[3]; // [rsp+40h] [rbp-28h] BYREF
  __int16 v9; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 && (unsigned __int8)sub_18006AB78(a1 - 136) && (*(_BYTE *)(v3 + 1000) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v3 + 880) + 648LL))(
      *(_QWORD *)(v3 + 880),
      0x80000LL,
      0x80000LL,
      0LL);
  result = sub_18006AA68(a1 - 136, 1LL);
  if ( (*(_BYTE *)(a1 + 864) & 0x20) != 0 && *(_BYTE *)(a1 + 664) )
  {
    v8[0] = retaddr;
    v8[1] = "shell\\shell32\\listviewhost.cpp";
    v8[2] = "FinishAndSaveBatchPositionChanges";
    v9 = 974;
    sub_180063BEC(&v6);
    *(_BYTE *)(a1 + 656) = 1;
    if ( *(_BYTE *)(a1 + 658) )
    {
      *(_BYTE *)(a1 + 658) = 0;
      result = sub_1800B49C4(a1 + 80);
      v5 = result;
      if ( (int)result < 0 )
      {
        result = sub_18006CA9C(retaddr, 987LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)result);
LABEL_13:
        if ( v5 < 0 )
          result = sub_1801DF924((unsigned int)v5, &v6, 3261926LL, v8);
        if ( v6 )
        {
          result = v7;
          *(_DWORD *)(v6 + 16) = v7;
        }
        return result;
      }
    }
    else
    {
      result = *(_QWORD *)(a1 + 384);
      if ( *(_DWORD *)result == 1 )
      {
        result = sub_1800843B8(a1 + 336);
        *(_BYTE *)(a1 + 648) = 0;
      }
    }
    v5 = 0;
    goto LABEL_13;
  }
  return result;
}
