/*
 * XREFs of ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x180010200
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___ @ 0x1803D93D0 (CSimpleHashTable_unsigned_long_Microsoft--WRL--ComPtr_ITransitionNotification__CDefaultHashPolic.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionCompleted(TransitionCoordinator *this)
{
  bool v3; // zf
  int v4; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 72) )
  {
    if ( *((_BYTE *)this + 73) )
    {
      v3 = *((_QWORD *)this + 13) == 0LL;
      v7 = 0;
      v4 = 1;
      if ( !v3 )
      {
        v5 = 0;
        do
        {
          if ( v5 >= *((_DWORD *)this + 23) )
            break;
          v6 = (_DWORD *)(*((_QWORD *)this + 13) + 16LL * v5);
          if ( *v6 == 1 )
            v4 = CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___(
                   &v7,
                   v6 + 1,
                   v6 + 2);
          ++v5;
        }
        while ( v4 );
      }
    }
  }
  return 0LL;
}
