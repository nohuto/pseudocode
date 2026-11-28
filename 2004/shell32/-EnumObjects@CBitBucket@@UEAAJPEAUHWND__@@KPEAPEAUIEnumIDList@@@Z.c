/*
 * XREFs of ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18031FA70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x180321130 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBitBucket::EnumObjects(CBitBucket *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // edi

  *a4 = 0LL;
  v7 = operator new(0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    v9 = *((_QWORD *)this + 17);
    *v7 = &CBitBucketEnum::`vftable';
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = (char *)this - 8;
    v7[3] = 0LL;
    *((_DWORD *)v7 + 9) = a3;
    v7[5] = v9;
    _InterlockedIncrement((volatile signed __int32 *)this + 18);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[5] + 8LL))(v7[5]);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v10 = QISearch(
            v8,
            &`CDelegateEnum::QueryInterface'::`2'::qit,
            &GUID_000214f2_0000_0000_c000_000000000046,
            (void **)a4);
    CBitBucketEnum::Release((CBitBucketEnum *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
