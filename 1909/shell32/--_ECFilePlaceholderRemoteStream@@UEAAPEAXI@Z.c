/*
 * XREFs of ??_ECFilePlaceholderRemoteStream@@UEAAPEAXI@Z @ 0x180478080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilePlaceholderRemoteStream@@UEAA@XZ @ 0x180477FD4 (--1CFilePlaceholderRemoteStream@@UEAA@XZ.c)
 */

CFilePlaceholderRemoteStream *__fastcall CFilePlaceholderRemoteStream::`vector deleting destructor'(
        CFilePlaceholderRemoteStream *this,
        char a2)
{
  CFilePlaceholderRemoteStream::~CFilePlaceholderRemoteStream(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
