/*
 * XREFs of CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___ @ 0x180005C54
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180005A14 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ea30b2bc9bad5a27a3205d6a6edf3552___ @ 0x180009D9C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180009D9C.c)
 */

__int64 __fastcall CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___(
        __int64 a1,
        __int64 a2)
{
  LONG MessageTime; // eax
  bool v5; // zf
  __int64 result; // rax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  LONG v10; // [rsp+40h] [rbp+8h] BYREF

  MessageTime = GetMessageTime();
  v5 = *(_QWORD *)(a1 + 160) == 0LL;
  v10 = MessageTime;
  v9[0] = &v10;
  result = 1LL;
  v9[1] = a2;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(a1 + 148) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)(a1 + 160) + 32LL * v7);
      if ( *v8 == 1 )
        result = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ea30b2bc9bad5a27a3205d6a6edf3552___(
                   v9,
                   v8 + 1,
                   v8 + 2);
      ++v7;
    }
    while ( (_DWORD)result );
  }
  return result;
}
