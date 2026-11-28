/*
 * XREFs of ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18028D920
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x18028EE10 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CBitBucket::EnumObjects(CBitBucket *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // edi

  *a4 = 0LL;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x30);
  v8 = v7;
  if ( v7 )
  {
    v9 = *((_QWORD *)this + 17);
    *v7 = &CBitBucketEnum::`vftable';
    v7[2] = (char *)this - 8;
    *((_DWORD *)v7 + 2) = 1;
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
