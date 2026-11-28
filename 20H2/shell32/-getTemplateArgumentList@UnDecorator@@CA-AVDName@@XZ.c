/*
 * XREFs of ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x1800A7D78
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18008E958 @ 0x18008E958 (sub_18008E958.c)
 *     SHELL32_IconCacheRestore_0 @ 0x18008EE90 (SHELL32_IconCacheRestore_0.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1800A7E68 @ 0x1800A7E68 (sub_1800A7E68.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BBAAC @ 0x1801BBAAC (sub_1801BBAAC.c)
 */

int __fastcall UnDecorator::getTemplateArgumentList(PSRWLOCK a1, int a2)
{
  RTL_SRWLOCK *Ptr; // rsi
  PSRWLOCK v4; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  _DWORD *v7; // rax
  int v8; // r14d
  int v9; // edi
  int v10; // r14d
  __int64 *v11; // rax
  _DWORD *v12; // rdi
  DWORD CurrentThreadId; // eax
  char *v14; // r8
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-79h] BYREF
  PSRWLOCK v17; // [rsp+50h] [rbp-71h] BYREF
  __int64 v18; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v19[144]; // [rsp+68h] [rbp-59h] BYREF

  LODWORD(SRWLock) = 0;
  Ptr = (RTL_SRWLOCK *)a1[38].Ptr;
  v4 = a1;
  if ( Ptr )
  {
    Ptr += 31;
    AcquireSRWLockExclusive(Ptr);
    p_SRWLock = &v17;
    v6 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v6 = 2;
  }
  *p_SRWLock = 0LL;
  if ( (v6 & 2) != 0 )
  {
    a1 = SRWLock;
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 )
  {
    a1 = v17;
    if ( v17 )
      ReleaseSRWLockExclusive(v17);
  }
  v7 = v4[6].Ptr;
  v8 = v7[18];
  if ( v8 < 1 )
  {
    memset(v19, 0, sizeof(v19));
    sub_1801BBAAC(v19);
  }
  v9 = v7[19];
  if ( v9 >= 0 )
  {
    v7[19] = a2;
    v9 = a2;
  }
  v10 = v8 - 1;
  v7[18] = v10;
  if ( Ptr )
    ReleaseSRWLockExclusive(Ptr);
  if ( v10 )
  {
    v11 = sub_18008F344((__int64)a1, sub_18010E470);
    v12 = (_DWORD *)v11[1];
    if ( *v12 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = (char *)v4[6].Ptr;
      LODWORD(v17) = CurrentThreadId;
      LODWORD(SRWLock) = a2;
      v18 = 0x1000000LL;
      LODWORD(v11) = sub_18008FB1C(
                       (__int64)v12,
                       byte_180613E45,
                       (const GUID *)(v14 + 8),
                       0LL,
                       (__int64)&v18,
                       (__int64)&SRWLock,
                       (__int64)&v17);
    }
  }
  else
  {
    LODWORD(v11) = sub_1800A7E68(v4, (unsigned int)v9);
  }
  if ( LODWORD(v4[4].Ptr) )
    LODWORD(v11) = sub_1800496AC((__int64)&v4[1]);
  return (int)v11;
}
