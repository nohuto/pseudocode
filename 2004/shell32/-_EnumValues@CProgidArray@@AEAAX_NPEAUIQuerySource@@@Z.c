/*
 * XREFs of ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1800A7BD8
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800569B0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180098DB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1801096A8 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgidArray::_EnumValues(CProgidArray *this, char a2, struct IQuerySource *a3)
{
  const WCHAR *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  LPCWCH *v9; // rdx
  LPCWCH lpString2; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  if ( (*(int (__fastcall **)(struct IQuerySource *, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v11) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v11 + 24LL))(v11, 1LL, &lpString2) )
    {
      v5 = lpString2;
      if ( *lpString2 )
      {
        v6 = 0LL;
        if ( *((_QWORD *)this + 1) )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)this + 8 * v6), -1, v5, -1, 1) != 2 )
          {
            if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 1) )
              goto LABEL_11;
          }
          v7 = *(_QWORD *)(*(_QWORD *)this + 8 * v6);
        }
        else
        {
LABEL_11:
          v7 = 0LL;
        }
        if ( !v7 && (!a2 || IsProgidRegistered((StateRepoHelpers *)lpString2, 0LL)) )
        {
          v8 = *((_QWORD *)this + 1);
          if ( v8 != *((_QWORD *)this + 3)
            || (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                      (__int64)this,
                      v8 + 1) >= 0 )
          {
            v9 = (LPCWCH *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
            if ( v9 )
              *v9 = lpString2;
            lpString2 = 0LL;
          }
        }
      }
      CoTaskMemFree((LPVOID)lpString2);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
}
