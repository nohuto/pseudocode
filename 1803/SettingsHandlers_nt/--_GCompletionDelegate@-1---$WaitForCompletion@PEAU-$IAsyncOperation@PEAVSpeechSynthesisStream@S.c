/*
 * XREFs of ??_GCompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@UEAAPEAXI@Z @ 0x18002D260
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008BE70 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18008FC8C (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall `wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *>'::`2'::CompletionDelegate::`scalar deleting destructor'(
        __int64 a1,
        void *a2)
{
  char v3; // di
  wil::details *v4; // rcx

  v3 = (char)a2;
  v4 = *(wil::details **)(a1 + 56);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  *(_DWORD *)(a1 + 44) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
