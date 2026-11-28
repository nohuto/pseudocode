/*
 * XREFs of sub_18050E48C @ 0x18050E48C
 * Callers:
 *     sub_18030212C @ 0x18030212C (sub_18030212C.c)
 *     sub_1803021F4 @ 0x1803021F4 (sub_1803021F4.c)
 *     sub_18041D78C @ 0x18041D78C (sub_18041D78C.c)
 *     sub_18041E984 @ 0x18041E984 (sub_18041E984.c)
 *     sub_1804635E0 @ 0x1804635E0 (sub_1804635E0.c)
 *     sub_180463650 @ 0x180463650 (sub_180463650.c)
 *     sub_180467278 @ 0x180467278 (sub_180467278.c)
 *     sub_1804673A0 @ 0x1804673A0 (sub_1804673A0.c)
 *     sub_18057C940 @ 0x18057C940 (sub_18057C940.c)
 *     sub_18057C9A4 @ 0x18057C9A4 (sub_18057C9A4.c)
 * Callees:
 *     sub_180025880 @ 0x180025880 (sub_180025880.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18050E5B8 @ 0x18050E5B8 (sub_18050E5B8.c)
 */

void __fastcall sub_18050E48C(PSRWLOCK SRWLock)
{
  DirectUI::DUIXmlParser **v2; // rax
  __int64 v3; // rcx
  DirectUI::DUIXmlParser **v4; // rdi
  bool v5; // zf
  __int64 Ptr_low; // rdx

  v2 = (DirectUI::DUIXmlParser **)sub_180025880((__int64)SRWLock);
  v4 = v2;
  if ( v2 )
  {
    v5 = (*((_DWORD *)v2 + 2))-- == 1;
    if ( v5 )
    {
      DirectUI::DUIXmlParser::Destroy(*v2);
      sub_1800687A0(v4);
      TlsSetValue((DWORD)SRWLock[2].Ptr, 0LL);
    }
  }
  UnInitThread(v3);
  AcquireSRWLockExclusive(SRWLock);
  v5 = HIDWORD(SRWLock[1].Ptr)-- == 1;
  if ( v5 )
  {
    TlsFree((DWORD)SRWLock[2].Ptr);
    Ptr_low = LODWORD(SRWLock[7].Ptr);
    LODWORD(SRWLock[2].Ptr) = -1;
    sub_18050E5B8(SRWLock, Ptr_low);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive(SRWLock);
}
