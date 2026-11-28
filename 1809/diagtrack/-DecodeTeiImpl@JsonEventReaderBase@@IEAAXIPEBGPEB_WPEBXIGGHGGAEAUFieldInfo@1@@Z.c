/*
 * XREFs of ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x1801F1BA0
 * Callers:
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801F32E4 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::DecodeTeiImpl(
        JsonEventReaderBase *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const wchar_t *a4,
        const void *a5,
        unsigned int a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        char a9,
        unsigned __int16 a10,
        unsigned __int16 a11,
        struct JsonEventReaderBase::FieldInfo *a12)
{
  int v13; // r10d
  unsigned __int16 v14; // si
  unsigned __int16 v15; // bx
  int v16; // edx
  __int64 v17; // rax
  const wchar_t *v18; // r9
  __int64 v19; // rax
  const wchar_t *v20; // r9
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // [rsp+40h] [rbp-10h] BYREF

  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( (a9 & 1) != 0 )
  {
    v13 = 1;
  }
  else if ( (a9 & 2) != 0 )
  {
    v16 = a10;
    if ( a10 >= a2 )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = (const wchar_t *)&pwsz;
      v17 = -1LL;
      *(_QWORD *)&v23 = a4;
      do
        ++v17;
      while ( a4[v17] );
      v18 = L"[ERROR:Property.LengthIndex=%u (max=%u)]";
      goto LABEL_10;
    }
    v13 = 4;
    v14 = a3[a10];
    if ( v14 == 0xFFFF )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = (const wchar_t *)&pwsz;
      v19 = -1LL;
      *(_QWORD *)&v23 = a4;
      do
        ++v19;
      while ( a4[v19] );
      v20 = L"[ERROR:Property.LengthValue=%u]";
      goto LABEL_17;
    }
  }
  else if ( a10 || (a9 & 0x10) != 0 )
  {
    v13 = 4;
    v14 = a10;
  }
  else if ( a8 == 24 && a7 == 14 )
  {
    v14 = 16;
    v13 = 4;
  }
  if ( (a9 & 4) != 0 )
  {
    v16 = a11;
    if ( a11 >= a2 )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = (const wchar_t *)&pwsz;
      v17 = -1LL;
      *(_QWORD *)&v23 = a4;
      do
        ++v17;
      while ( a4[v17] );
      v18 = L"[ERROR:Property.CountIndex=%u (max=%u)]";
LABEL_10:
      *((_QWORD *)&v23 + 1) = v17;
      (*(void (__fastcall **)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, __int128 *, const wchar_t *, int, unsigned int))(*(_QWORD *)this + 8LL))(
        this,
        a12,
        &v23,
        v18,
        v16,
        a2);
      return;
    }
    v13 |= 2u;
    v15 = a3[a11];
    if ( v15 == 0xFFFF )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = (const wchar_t *)&pwsz;
      v19 = -1LL;
      *(_QWORD *)&v23 = a4;
      do
        ++v19;
      while ( a4[v19] );
      v20 = L"[ERROR:Property.CountValue=%u]";
LABEL_17:
      *((_QWORD *)&v23 + 1) = v19;
      (*(void (__fastcall **)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, __int128 *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
        this,
        a12,
        &v23,
        v20,
        0xFFFF);
      return;
    }
  }
  else if ( a11 != 1 || (a9 & 0x20) != 0 )
  {
    v15 = a11;
    v13 |= 2u;
  }
  if ( !a4 )
    a4 = (const wchar_t *)&pwsz;
  v21 = -1LL;
  *(_QWORD *)&v23 = a4;
  do
    ++v21;
  while ( a4[v21] );
  *((_QWORD *)&v23 + 1) = v21;
  v22 = v23;
  *((_QWORD *)a12 + 4) = a5;
  *((_WORD *)a12 + 22) = a7;
  *((_DWORD *)a12 + 10) = (v13 << 28) | a6 & 0xFFFFFFF;
  *((_OWORD *)a12 + 1) = v22;
  *((_WORD *)a12 + 23) = a8;
  *((_WORD *)a12 + 24) = v15;
  *((_WORD *)a12 + 25) = v14;
}
