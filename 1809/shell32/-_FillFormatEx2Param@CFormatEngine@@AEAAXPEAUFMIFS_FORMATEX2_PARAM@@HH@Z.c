/*
 * XREFs of ?_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z @ 0x1801FB690
 * Callers:
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801F78F0 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

void __fastcall CFormatEngine::_FillFormatEx2Param(
        CFormatEngine *this,
        struct FMIFS_FORMATEX2_PARAM *a2,
        int a3,
        int a4)
{
  memset_0(a2, 0, 0x28uLL);
  *(_BYTE *)a2 = (*((_WORD *)this + 334) != 0) + 1;
  if ( a3 )
    *((_DWORD *)a2 + 1) |= 1u;
  if ( a4 )
    *((_DWORD *)a2 + 1) |= 4u;
  *((_QWORD *)a2 + 1) = (char *)this + 148;
  *((_DWORD *)a2 + 4) = *((_DWORD *)this + 36);
  *((_WORD *)a2 + 10) = *((_WORD *)this + 334);
}
