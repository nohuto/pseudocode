/*
 * XREFs of McGenEventWriteUM @ 0x14005BB7C
 * Callers:
 *     McTemplateU0dxxxzz @ 0x14005BBC8 (McTemplateU0dxxxzz.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWriteUM(__int64 a1, __int64 a2, __int64 a3, _EVENT_DATA_DESCRIPTOR *a4)
{
  unsigned __int16 *v4; // rax
  ULONG v5; // r8d

  v4 = (unsigned __int16 *)qword_140095698;
  v5 = 7;
  if ( qword_140095698 )
  {
    *(_QWORD *)a4 = qword_140095698;
    *((_DWORD *)a4 + 2) = *v4;
    *((_DWORD *)a4 + 3) = 2;
  }
  else
  {
    v5 = 6;
    a4 = (_EVENT_DATA_DESCRIPTOR *)((char *)a4 + 16);
  }
  return EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, &OOBEHealth_Progress_Info, v5, a4);
}
