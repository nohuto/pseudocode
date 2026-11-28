/*
 * XREFs of ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x1802F4474
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x1802F42A0 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1802F4728 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18009C914 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     PathGetClusterSize @ 0x180201008 (PathGetClusterSize.c)
 */

__int64 __fastcall CShellTreeWalker::_CallCallBacks(
        CShellTreeWalker *this,
        int a2,
        struct _WIN32_FIND_DATAW *a3,
        __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v9; // r14d
  int v10; // ecx
  int v11; // esi
  int v12; // esi
  unsigned int v13; // eax
  int ClusterSize; // eax
  bool v15; // zf
  PWSTR ppszPathOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v18[4]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]

  v4 = 0;
  v9 = 0;
  memset_0(v18, 0, 0x20uLL);
  v10 = *((_DWORD *)this + 5);
  v18[0] = *((_DWORD *)this + 6);
  v18[1] = *((_DWORD *)this + 7);
  v19 = *((_QWORD *)this + 5);
  v20 = *((_QWORD *)this + 6);
  v18[3] = *((_DWORD *)this + 8);
  v18[2] = v10;
  v11 = a2 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 && (*((_BYTE *)this + 12) & 0x10) != 0 && (v10 || (*((_BYTE *)this + 12) & 0x40) == 0) )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 9) + 40LL))(
                *((_QWORD *)this + 9),
                *((_QWORD *)this + 7),
                v18);
LABEL_8:
        v9 = v13;
      }
    }
    else
    {
      ClusterSize = PathGetClusterSize(*((unsigned __int16 **)this + 7));
      v15 = (*((_BYTE *)this + 12) & 8) == 0;
      *((_DWORD *)this + 8) = ClusterSize;
      if ( !v15 && (*((_DWORD *)this + 5) || (*((_BYTE *)this + 12) & 0x40) == 0) )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 9)
                                                                                              + 32LL))(
                *((_QWORD *)this + 9),
                *((_QWORD *)this + 7),
                v18,
                a3);
        goto LABEL_8;
      }
    }
  }
  else if ( a3 )
  {
    ppszPathOut = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPathOut,
      0LL);
    if ( PathAllocCombine(*((PCWSTR *)this + 7), a3->cFileName, 1u, &ppszPathOut) >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, PWSTR, _DWORD *, struct _WIN32_FIND_DATAW *, __int64))(**((_QWORD **)this + 9) + 24LL))(
             *((_QWORD *)this + 9),
             ppszPathOut,
             v18,
             a3,
             a4);
    if ( ppszPathOut )
      LocalFree(ppszPathOut);
  }
  if ( v9 != -2147467263 )
    return v9;
  return v4;
}
