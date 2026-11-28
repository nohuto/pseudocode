/*
 * XREFs of ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180357B40
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x1800B28C0 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??0CTravelLog@@QEAA@XZ @ 0x1800B28F0 (--0CTravelLog@@QEAA@XZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x180357990 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803590CC (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180359110 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 */

__int64 __fastcall CTravelLog::Clone(CTravelLog *this, struct ITravelLog **a2)
{
  CTravelLog *v4; // rax
  unsigned int v5; // edx
  CTravelLog *v6; // rbx
  CTravelEntry *v7; // rcx
  CTravelEntry **v8; // r14
  int v9; // esi
  CTravelEntry *v10; // r12
  CTravelEntry *i; // rbp
  CTravelEntry *v12; // rbp
  CTravelEntry *j; // rdi
  struct CTravelEntry *v15; // [rsp+60h] [rbp+18h] BYREF

  v4 = (CTravelLog *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  if ( v4 )
    v6 = CTravelLog::CTravelLog(v4);
  else
    v6 = 0LL;
  if ( v6 && (v7 = (CTravelEntry *)*((_QWORD *)this + 5)) != 0LL )
  {
    v8 = (CTravelEntry **)((char *)v6 + 40);
    v9 = CTravelEntry::Clone(v7, (struct CTravelEntry **)v6 + 5);
    if ( v9 < 0 )
      goto LABEL_19;
    v10 = *v8;
    *((_DWORD *)v6 + 8) = *((_DWORD *)this + 8);
    for ( i = *(CTravelEntry **)(*((_QWORD *)this + 5) + 128LL);
          i && (int)CTravelEntry::Clone(i, &v15) >= 0;
          i = (CTravelEntry *)*((_QWORD *)i + 16) )
    {
      CTravelEntry::SetNext(v10, v15);
      v10 = v15;
    }
    v12 = *v8;
    for ( j = *(CTravelEntry **)(*((_QWORD *)this + 5) + 120LL);
          j && (int)CTravelEntry::Clone(j, &v15) >= 0;
          j = (CTravelEntry *)*((_QWORD *)j + 15) )
    {
      CTravelEntry::SetPrev(v12, v15);
      v12 = v15;
    }
    *((_QWORD *)v6 + 7) = v12;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 >= 0 )
  {
    QISearch(v6, &stru_180570E00, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)a2);
    goto LABEL_20;
  }
LABEL_19:
  *a2 = 0LL;
LABEL_20:
  if ( v6 )
    CTravelLog::Release(v6, v5);
  return (unsigned int)v9;
}
