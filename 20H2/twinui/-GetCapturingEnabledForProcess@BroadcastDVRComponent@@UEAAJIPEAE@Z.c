/*
 * XREFs of ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x18003AA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::GetCapturingEnabledForProcess(BroadcastDVRComponent *this, int a2, bool *a3)
{
  __int64 *v6; // rbx
  volatile signed __int32 *v7; // rdi
  __int64 v8; // r14
  __int64 **v9; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD dwProcessId; // [rsp+80h] [rbp+18h] BYREF

  if ( a3 )
  {
    *a3 = 1;
    v6 = (__int64 *)**((_QWORD **)this + 38);
    while ( v6 != *((__int64 **)this + 38) )
    {
      v7 = (volatile signed __int32 *)v6[6];
      v8 = v6[5];
      if ( v7 )
        _InterlockedIncrement(v7 + 2);
      dwProcessId = 0;
      GetWindowThreadProcessId(*(HWND *)v8, &dwProcessId);
      if ( a2 == dwProcessId )
      {
        *a3 = (*(_DWORD *)(v8 + 56) & 0x80) != 0;
        if ( v7 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
        return 0LL;
      }
      if ( v7 )
      {
        if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
          if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        }
      }
      if ( !*((_BYTE *)v6 + 25) )
      {
        v9 = (__int64 **)v6[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          v6 = (__int64 *)v6[2];
          for ( j = *v9; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v6 = j;
        }
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x225,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x80004003LL,
      -2);
    return 2147500035LL;
  }
}
