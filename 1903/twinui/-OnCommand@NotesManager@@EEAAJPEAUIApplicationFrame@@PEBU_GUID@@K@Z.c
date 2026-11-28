/*
 * XREFs of ?OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1800A0A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall NotesManager::OnCommand(
        NotesManager *this,
        IApplicationFrame *pFrame,
        const _GUID *pCommand,
        unsigned int __formal)
{
  __int64 v4; // rax

  if ( LOBYTE(this->m_sessionIdleDetector.ptr_) )
    return 0;
  v4 = *(_QWORD *)&pCommand->Data1 - *(_QWORD *)&ApplicationFrameCloseCommand.Data1;
  if ( *(_QWORD *)&pCommand->Data1 == *(_QWORD *)&ApplicationFrameCloseCommand.Data1 )
    v4 = *(_QWORD *)pCommand->Data4 - *(_QWORD *)ApplicationFrameCloseCommand.Data4;
  if ( v4 )
    return -2147467259;
  else
    return NotesManager::_DismissViewForFrame((NotesManager *)((char *)this - 144), pFrame);
}
